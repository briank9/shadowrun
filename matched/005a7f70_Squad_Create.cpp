// STATUS: MATCH
// NAME: gaia::Squad::Create
// DOES: [AI] Creates an object of the class gaia::Squad: gets 872 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
namespace gaia {
struct Squad {
    Squad* ctor_dtor(int x);
};
}
extern int g_01279cd4;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
// FUNCTION: 005a7f70
gaia::Squad* Squad_Create(int tag) {
    gaia::Squad* p = (gaia::Squad*)Mem_AllocTagged(0x368, tag);
    if (p) return p->ctor_dtor(g_01279cd4);
    return 0;
}
