// STATUS: 38.6% (from twin 00ba5e0d)
// FLAGS: /O1 /Gy
struct CsObj {
    void* vt;
    char pad_4[0x60];
    void DtorCS();
};
void __stdcall SafeFree_Object(void* p);

// FUNCTION: 00a63990
void __stdcall Obj_CleanupAndFreeB(CsObj* p) {
    if (p != 0) {
        p->DtorCS();
        SafeFree_Object(p);
    }
}
