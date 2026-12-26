// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Deleting destructor of the class with the vtable 00f6338c: nothing to clean up, sets the vtable 00f62e0c; frees the memory of the object if asked to and returns it.
extern void* g_vtbl;
void __cdecl OpDelete(void* p, unsigned int sz);
struct S {
    void* vtbl;
    S* Obj_DestroyVtableFree(unsigned int flags);
};
// FUNCTION: 0099d530
S* S::Obj_DestroyVtableFree(unsigned int flags) { vtbl = &g_vtbl; if (flags & 1) OpDelete(this, 0x48); return this; }
