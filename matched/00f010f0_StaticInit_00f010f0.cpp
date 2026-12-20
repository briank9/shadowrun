// FLAGS: /O2 /Gy
extern char g_f4739c[];
// FUNCTION: 00f010f0
struct GInit10f0 {
    void* vt;
    void Init();
};
extern GInit10f0 g_19430d0;
void StaticInit_00f010f0() {
    g_19430d0.vt = g_f4739c;
    g_19430d0.Init();
}
