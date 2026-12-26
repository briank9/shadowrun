// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] If the argument is not zero, calls Dtor_DeleteCriticalSectionVt (00babe84) on the argument and frees the argument.
struct CsObj {
    void* vt;
    char pad_4[0x60];
    void DtorCS();
};
void __stdcall SafeFree_Object(void* p);

// FUNCTION: 00ba5e0d
void __stdcall Obj_CleanupAndFreeB(CsObj* p) {
    if (p != 0) {
        p->DtorCS();
        SafeFree_Object(p);
    }
}
