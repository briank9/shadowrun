// STATUS: MATCH
// NAME: Elemental::Light::Create
// DOES: [Lights] Creates an object of the class Elemental::Light: gets 1392 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
struct Light;
extern int g_01279a78;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct Light {
    Light* ctor_dtor(int x);
};
// FUNCTION: 0054f090
Light* Light_Create(int tag) {
    Light* p = (Light*)Mem_AllocTagged(0x570, tag);
    if (p) return p->ctor_dtor(g_01279a78);
    return 0;
}
