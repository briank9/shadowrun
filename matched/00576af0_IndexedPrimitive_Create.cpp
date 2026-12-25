// STATUS: MATCH
// NAME: Elemental::IndexedPrimitive::Create
// DOES: [Rendering] Creates an object of the class Elemental::IndexedPrimitive: gets 288 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
struct IndexedPrimitive;
extern int g_01279bac;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct IndexedPrimitive {
    IndexedPrimitive* ctor_dtor(int x);
};
// FUNCTION: 00576af0
IndexedPrimitive* IndexedPrimitive_Create(int tag) {
    IndexedPrimitive* p = (IndexedPrimitive*)Mem_AllocTagged(0x120, tag);
    if (p) return p->ctor_dtor(g_01279bac);
    return 0;
}
