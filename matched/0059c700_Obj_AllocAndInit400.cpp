// STATUS: MATCH
// NAME: gaia::Encounter::Create
// DOES: [AI] Creates an object of the class gaia::Encounter: gets 400 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
struct Obj400;
extern int g_01279c64;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct Obj400 {
    Obj400* ctor_dtor(int x);
};
// FUNCTION: 0059c700
Obj400* Obj_AllocAndInit400(int tag) {
    Obj400* p = (Obj400*)Mem_AllocTagged(0x190, tag);
    if (p) return p->ctor_dtor(g_01279c64);
    return 0;
}
