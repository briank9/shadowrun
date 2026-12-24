// STATUS: MATCH 100.0% (77/77b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x0070d2a0
// FLAGS: /O2 /Gy
// DOES: [Rendering] Draws a cleared or plain picture on each of the next two frames when the current view asks for it, then stops.
// NAME: Render_ClearNextFrames
struct Global_70d2a0 {
    char pad0[0x18];
    int m_18;
    int m_1c;
    char* m_20;
    void fn_53a920(int a);
    void fn_53ae30(int a, int b, int c);
};
extern "C" Global_70d2a0* g_70d2a0;
struct Obj_70d2a0 {
    char pad[0x228];
    int m_228;
    void update();
};
void Obj_70d2a0::update() {
    Global_70d2a0* g = g_70d2a0;
    if (g->m_20[g->m_18 - 1] != 0) {
        m_228 = 0;
        return;
    }
    if (m_228 != 2) {
        g->fn_53a920(0);
        g->fn_53ae30(0, 1, 0);
        m_228++;
    }
}
