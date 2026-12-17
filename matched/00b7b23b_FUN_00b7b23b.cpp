// STATUS: MATCH
// FLAGS: /O1 /Gy
extern void* __stdcall FUN_00b7b23b_Alloc(unsigned);
extern void __stdcall FUN_00b7b23b_Free(void*);
struct Sub_b7b23b {
    char reserved[0x88];
    void Ctor();
};
struct Obj_b7b23b {
    unsigned first;
    Sub_b7b23b sub;
    int Init();
    void Cleanup();
};
// FUNCTION: 00b7b23b
int __stdcall FUN_00b7b23b(unsigned first, Obj_b7b23b** out) {
    Obj_b7b23b* o = (Obj_b7b23b*)FUN_00b7b23b_Alloc(0x8c);
    if (o != 0) {
        o->sub.Ctor();
    } else {
        o = 0;
    }
    if (o == 0) return 0x8007000e;
    o->first = first;
    int r = o->Init();
    if (r < 0) {
        o->Cleanup();
        FUN_00b7b23b_Free(o);
        return r;
    }
    *out = o;
    return 0;
}
