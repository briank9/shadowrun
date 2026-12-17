// STATUS: 28.8% original keeps last in ecx and dst in eax (fld from ecx-0xc); ours swaps the two pointer registers and reloads via stack
// FLAGS: /O2 /Gy
// FUNCTION: 00505320
struct V3f5320 { float x; float y; float z; };
void __cdecl FUN_00505320(V3f5320* first, V3f5320* last, V3f5320* dst) {
    if (first == last) return;
    do {
        float x = last[-1].x;
        --last;
        --dst;
        dst->x = x;
        dst->y = last->y;
        dst->z = last->z;
    } while (last != first);
}
