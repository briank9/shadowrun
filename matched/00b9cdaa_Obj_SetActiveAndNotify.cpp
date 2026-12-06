// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Obj {
    char pad_0[0x8];
    int f8;
    char pad_c[4];
    int* f10;
};
void __stdcall Stream_SetPosClamped(int v);

// FUNCTION: 00b9cdaa
int __stdcall Obj_SetActiveAndNotify(Obj* p) {
    p->f8 = 1;
    Stream_SetPosClamped(*p->f10);
    return 0;
}
