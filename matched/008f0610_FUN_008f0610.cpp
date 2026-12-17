// STATUS: MATCH (automatch: twin of 00872ca0)
extern int g_arg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct Obj { Obj* ctor_dtor(int x); };
// FUNCTION: 008f0610
Obj* Obj_Create_00872ca0(int tag) {
    Obj* p = (Obj*)Mem_AllocTagged(0x170, tag);
    if (p) return p->ctor_dtor(g_arg);
    return 0;
}
