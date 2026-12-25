// STATUS: MATCH
// NAME: Elemental::EnvMap::Create
// DOES: [Lights] Creates an object of the class Elemental::EnvMap: gets 368 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
struct EnvMap;
extern int g_01279ac4;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct EnvMap {
    EnvMap* ctor_dtor(int x);
};
// FUNCTION: 00550dc0
EnvMap* EnvMap_CreateIfAlloc(int tag) {
    EnvMap* p = (EnvMap*)Mem_AllocTagged(0x170, tag);
    if (p) return p->ctor_dtor(g_01279ac4);
    return 0;
}
