// STATUS: MATCH
// NAME: gaia::WorldAI::Create
// DOES: [AI] Creates an object of the class gaia::WorldAI: gets 968 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
struct Obj3c8;
extern int g_01279d7c;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct Obj3c8 {
    Obj3c8* ctor_dtor(int x);
};
// FUNCTION: 005bcbb0
Obj3c8* FUN_005bcbb0(int tag) {
    Obj3c8* p = (Obj3c8*)Mem_AllocTagged(0x3c8, tag);
    if (p) return p->ctor_dtor(g_01279d7c);
    return 0;
}
