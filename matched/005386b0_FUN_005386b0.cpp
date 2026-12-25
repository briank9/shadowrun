// STATUS: MATCH (from scratch: forwards both args to a thiscall member of the global object if set)
// DOES: [Rendering] Sets a constant that all shaders are compiled with, when the shader manager exists.
struct Mgr2 {
    void Handle(int a, int b);
};
extern Mgr2* g_005386b0_mgr;                           // DAT_01279754

// FUNCTION: 005386b0
void FUN_005386b0(int a, int b) {
    if (g_005386b0_mgr) g_005386b0_mgr->Handle(a, b);
}
