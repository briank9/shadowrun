// STATUS: 80.0% tail jmp to member Init and global store; reloc rows differ (not resolved)
// FUNCTION: 00f010f0
struct GInit10f0 {
    unsigned vt;
    void Init();
};
extern GInit10f0 g_19430d0;
void StaticInit_00f010f0() {
    g_19430d0.vt = 0xf4739c;
    g_19430d0.Init();
}
