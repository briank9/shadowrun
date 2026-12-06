// FLAGS: /O1 /Gy
// STATUS: MATCH
void __stdcall Class_ReleaseItemArray(void* p);
void __stdcall Calc_MaxFieldOfArray(void* p);

struct Obj {
    char pad_0[0x1c];
    int b;
    int a;
};

// FUNCTION: 00b7f182
void __stdcall Obj_ResetItemsSetRange(Obj* p, int a, int b) {
    Class_ReleaseItemArray(p);
    p->a = a;
    p->b = b;
    Calc_MaxFieldOfArray(p);
}
