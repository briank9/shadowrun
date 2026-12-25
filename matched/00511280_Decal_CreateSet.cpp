// STATUS: MATCH
// NAME: Adept::DecalSet::Create
// DOES: [Effects] Creates an object of the class Adept::DecalSet: gets 304 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
extern int g_01279314;
void* Mem_AllocWithParam(unsigned int size, int param);

namespace Adept {
struct DecalSet {
    int ctor_dtor(int g);
};
}

// FUNCTION: 00511280
int Decal_CreateSet(int param_1)
{
    Adept::DecalSet* o = (Adept::DecalSet*)Mem_AllocWithParam(0x130, param_1);
    if (o != 0) {
        return o->ctor_dtor(g_01279314);
    }
    return 0;
}
