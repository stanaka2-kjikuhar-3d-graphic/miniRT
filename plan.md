# シーングラフ実装方針（Phase 1: 親子管理）

## 目標
- **グループ化** - 親を移動すると子も一緒に移動

## シーンノード構造
```c
typedef uint32_t t_node_id;

typedef struct s_scene_node
{
    t_node_id       id;
    t_node_id       parent;         // NULL_ID = ルート
    t_node_id       first_child;    // NULL_ID = 子なし
    t_node_id       next_sibling;   // NULL_ID = 末尾
    t_xform         local_xform;    // ローカル変換（統合）
    t_xform         world_to_local; // キャッシュ
    t_xform         local_to_world; // キャッシュ
    t_obj_id        object_id;      // 紐付けオブジェクト
    bool            dirty;          // 変換更新フラグ
}   t_scene_node;
```

## API
```c
// 生成・破棄
t_node_id   node_create(t_scene *scene);
void        node_destroy(t_scene *scene, t_node_id id);

// 階層操作
void        node_set_parent(t_scene *scene, t_node_id child, t_node_id parent);
void        node_detach(t_scene *scene, t_node_id id);

// 変換（セッター）
void        node_set_local_xform(t_scene *scene, t_node_id id, t_xform xform);

// 変換（操作）- local_xformに直接適用
void        node_translate(t_scene *scene, t_node_id id, t_vec3 delta);
void        node_rotate(t_scene *scene, t_node_id id, t_vec3 axis, double angle);
void        node_scale(t_scene *scene, t_node_id id, double factor);
void        node_reorthogonalize(t_scene *scene, t_node_id id);  // ドリフト対策

// 変換（ゲッター）
t_xform     node_get_local_xform(t_scene *scene, t_node_id id);
t_xform     node_get_world_xform(t_scene *scene, t_node_id id);

// 更新
void        node_update_transforms(t_scene *scene);  // dirty解消
```

## 実装順序
1. `t_scene_node` 構造体定義
2. ノード配列管理（生成・破棄）
3. 親子リンク操作
4. 変換操作（translate, rotate, scale, reorthogonalize）
5. ワールド変換の累積計算
6. `t_object` との連携

## ファイル構成
```
bonus/types/scene_node/
├── scene_node.h
├── scene_node_create.c
├── scene_node_hierarchy.c
└── scene_node_transform.c      // 変換操作・累積計算
```

## 変換の累積計算
```
local_to_world = parent.local_to_world * local_xform
```
シンプルな行列乗算のみ。
