// STATUS: MATCH (automatch: twin of 00576af0)
struct IndexedPrimitive;
extern int g_01279bac;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct IndexedPrimitive {
    IndexedPrimitive* ctor_dtor(int x);
};
// FUNCTION: 007dca20
IndexedPrimitive* FUN_007dca20(int tag) {
    IndexedPrimitive* p = (IndexedPrimitive*)Mem_AllocTagged(0x120, tag);
    if (p) return p->ctor_dtor(g_01279bac);
    return 0;
}
