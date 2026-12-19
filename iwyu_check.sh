#!/bin/bash

IWYU_OPTS="-I/opt/X11/include -Ibonus -Ibonus/logger/include -Ibonus/controller/include -Ibonus/controller/hook/include -Ibonus/parser/include -Ibonus/model/camera/include -Ibonus/model/image/include -Ibonus/model/light/include -Ibonus/model/object/include -Ibonus/model/viewport/include -Ibonus/model/window/include -Ibonus/model/render_mode/include -Ibonus/model/scene_graph/include -Ibonus/system/include -Ibonus/system/builder/include -Ibonus/system/loader/include -Ibonus/system/renderer/include -Ibonus/system/dispatcher/include -Ibonus/types/aabb/include -Ibonus/types/color/include -Ibonus/types/dynamic_array/include -Ibonus/types/event/include -Ibonus/types/id/include -Ibonus/types/matrix/include -Ibonus/types/primitive/include -Ibonus/types/range/include -Ibonus/types/ray/include -Ibonus/types/vector/include -Ilib/ft/include"

find bonus -name "*.c" | while read file; do
    result=$(include-what-you-use $IWYU_OPTS "$file" 2>&1)
    if echo "$result" | grep -q "should add these lines:\$" && echo "$result" | grep -q "should remove these lines:\$"; then
        # Both are empty (just headers, no actual changes)
        continue
    fi
    if echo "$result" | grep -qE "(should add|should remove)"; then
        echo "=== $file ==="
        echo "$result" | grep -A100 "should add these lines:" | head -30
        echo ""
    fi
done
