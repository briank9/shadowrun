// STATUS: MATCH
// NAME: gaia::gaiaGameType::PrepareMissionStep
// DOES: [AI] Runs the first part of an AI step of the present mission (its virtual function 23).
extern void* g_1279348;

namespace gaia {
struct gaiaGameType {
    void vf75();
};
}

// FUNCTION: 00590e70
void gaia::gaiaGameType::vf75() {
    typedef void (__thiscall *Fn)(void*);
    void* p = g_1279348;
    ((Fn)((void**)(*(void**)p))[23])(p);
}
