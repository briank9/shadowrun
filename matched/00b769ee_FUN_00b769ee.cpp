// STATUS: 27.1% early-return shape: original shares one ret (xor eax + ret) and loads a3 by push [esp+N] after the float store; ours emits a ret per path and keeps a3 in ecx
// FLAGS: /O2 /Gy
struct E769 {
    int k;
    float f;
};
struct Arr769 {
    int pad0;
    unsigned count;
    E769* data;
};
void __stdcall CallF769(unsigned a, float v);

// FUNCTION: 00b769ee
int __stdcall FUN_00b769ee(unsigned idx, Arr769* p, unsigned a3) {
    if (!p) return (int)0x80070057;
    if (idx >= p->count) return (int)0x8030000c;
    float v = p->data[idx].f;
    CallF769(a3, v);
    return 0;
}
