// STATUS: MATCH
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
