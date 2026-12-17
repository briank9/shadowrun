// STATUS: MATCH (automatch: twin of 007f6510)
extern int g_arg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct Obj { Obj* ctor_dtor(int x); };
// FUNCTION: 00902140
Obj* Obj_Create_007f6510(int tag) {
    Obj* p = (Obj*)Mem_AllocTagged(0x130, tag);
    if (p) return p->ctor_dtor(g_arg);
    return 0;
}
