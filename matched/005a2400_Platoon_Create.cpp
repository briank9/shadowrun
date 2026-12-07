// STATUS: MATCH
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
