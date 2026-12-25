// STATUS: MATCH (automatch: twin of 00576af0)
// NAME: sr::srEventModel::Create
// DOES: [Core] Creates an object of the class sr::srEventModel: gets 288 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
struct IndexedPrimitive;
extern int g_01957c64;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct IndexedPrimitive {
    IndexedPrimitive* ctor_dtor(int x);
};
// FUNCTION: 007dca20
IndexedPrimitive* FUN_007dca20(int tag) {
    IndexedPrimitive* p = (IndexedPrimitive*)Mem_AllocTagged(0x120, tag);
    if (p) return p->ctor_dtor(g_01957c64);
    return 0;
}
