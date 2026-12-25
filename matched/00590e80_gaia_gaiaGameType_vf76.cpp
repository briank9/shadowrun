// STATUS: MATCH
// NAME: gaia::gaiaGameType::RunMissionStep
// DOES: [AI] Runs the main part of an AI step of the present mission (its virtual function 24).
extern void* g_1279348;

namespace gaia {
struct gaiaGameType {
    void vf76();
};
}

// FUNCTION: 00590e80
void gaia::gaiaGameType::vf76() {
    typedef void (__thiscall *Fn)(void*);
    void* p = g_1279348;
    ((Fn)((void**)(*(void**)p))[24])(p);
}
