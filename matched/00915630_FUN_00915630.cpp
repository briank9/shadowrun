// STATUS: MATCH (automatch: twin of 006b83b0)
extern int g_arg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct Obj { Obj* ctor_dtor(int x); };
// FUNCTION: 00915630
Obj* Obj_Create_006b83b0(int tag) {
    Obj* p = (Obj*)Mem_AllocTagged(0x190, tag);
    if (p) return p->ctor_dtor(g_arg);
    return 0;
}
