// STATUS: MATCH (returns the dst pointer (copy_backward style), plain field copies)
// FLAGS: /O2 /Gy
// FUNCTION: 00505320
struct V3f5320 { float x; float y; float z; };
V3f5320* __cdecl FUN_00505320(V3f5320* first, V3f5320* last, V3f5320* dst) {
    if (first != last) {
        do {
            last = last - 1;
            dst = dst - 1;
            dst->x = last->x;
            dst->y = last->y;
            dst->z = last->z;
        } while (last != first);
    }
    return dst;
}
