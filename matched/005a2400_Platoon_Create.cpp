// STATUS: MATCH
// NAME: gaia::Platoon::Create
// DOES: [AI] Creates an object of the class gaia::Platoon: gets 504 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
namespace gaia {
struct Platoon;
struct Platoon {
    Platoon* ctor_dtor(int x);
};
}
extern int g_01279cd0;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
// FUNCTION: 005a2400
gaia::Platoon* Platoon_Create(int tag) {
    gaia::Platoon* p = (gaia::Platoon*)Mem_AllocTagged(0x1f8, tag);
    if (p) return p->ctor_dtor(g_01279cd0);
    return 0;
}
