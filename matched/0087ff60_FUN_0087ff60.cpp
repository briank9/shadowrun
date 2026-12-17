// STATUS: MATCH (automatch: twin of 005a1320)
extern int g_arg;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct Obj { Obj* ctor_dtor(int x); };
// FUNCTION: 0087ff60
Obj* Obj_Create_005a1320(int tag) {
    Obj* p = (Obj*)Mem_AllocTagged(0xd8, tag);
    if (p) return p->ctor_dtor(g_arg);
    return 0;
}
