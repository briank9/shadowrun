// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS-
// DOES: [Physics] Updates the search structure and the contacts of a number of bodies with a step of its own.
// NAME: hkSimulation_reintegrateBroadPhaseAndCollide
__declspec(align(16)) struct Vec4 {
    int x, y, z, w;
};
struct Inner {
    char pad0[0x20];
    Vec4 v;
};
struct World {
    char pad0[0x68];
    Inner* inner;
    char pad6c[0x10];
    int m_7c;
    int m_80;
    int pad84;
    unsigned char m_88;
    void __thiscall flush();
};
extern "C" void __cdecl Phys_BroadPhaseSetupTemps(void* p1, void* p2, World* w);
extern "C" void fn_ac5280();
struct Sim {
    void __thiscall step(void* p1, void* p2, Inner* inner, void (*cb)(), void* p5);
    void __thiscall vf06(void* p1, void* p2, World* w, Vec4* v, void* p5);
};
// FUNCTION: 00ac6760
void __thiscall Sim::vf06(void* p1, void* p2, World* w, Vec4* v, void* p5) {
    Vec4 saved = *v;
    Inner* in = w->inner;
    in->v = *v;
    w->m_80++;
    Phys_BroadPhaseSetupTemps(p1, p2, w);
    step(p1, p2, in, fn_ac5280, p5);
    if (--w->m_80 == 0 && w->m_7c != 0 && w->m_88 == 0) {
        w->flush();
    }
    in->v = saved;
}
