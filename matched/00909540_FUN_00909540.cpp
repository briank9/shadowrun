// STATUS: MATCH (automatch: twin of 00576af0)
struct IndexedPrimitive;
extern int g_0195a17c;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct IndexedPrimitive {
    IndexedPrimitive* ctor_dtor(int x);
};
// FUNCTION: 00909540
IndexedPrimitive* FUN_00909540(int tag) {
    IndexedPrimitive* p = (IndexedPrimitive*)Mem_AllocTagged(0x120, tag);
    if (p) return p->ctor_dtor(g_0195a17c);
    return 0;
}
