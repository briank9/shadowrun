// STATUS: MATCH
// NAME: sr::srLight::Create_0079f4c0
// DOES: [Lights] Creates an object of the class sr::srLight: gets 1392 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
extern "C" char SL_vftable[];
extern int g_srLight_arg;
extern "C" void* __cdecl SL_Mem_Alloc(unsigned int size, int tag);
struct ElementalLight {
    void ctor_dtor(int x);
};
struct srLight {
    ElementalLight base;
    char pad_1[0x56c];
    static srLight* ctor_dtor(int tag);
};
// FUNCTION: 0079f4c0
srLight* srLight::ctor_dtor(int tag) {
    srLight* p = (srLight*)SL_Mem_Alloc(0x570, tag);
    if (p != 0) {
        p->base.ctor_dtor(g_srLight_arg);
        *(void**)p = SL_vftable;
        return p;
    }
    return 0;
}
