// STATUS: MATCH
// DOES: [Startup] Creates the global record of earlier bandwidth tests at 010fc778 (120 bytes), clears the mark in front of it and registers its clean-up.
// NAME: BandwidthHistory_Init
// StaticInit: registers the static object with a 5-arg stdcall helper, clears a flag byte, then calls a cdecl helper.
extern char g_hk_10fc778[];
extern char g_hk_10fc770;
extern char g_hk_660e50[];
extern char g_hk_661180[];
extern char g_hk_f01050[];
void __stdcall Reg_989724(void* obj, int size, int count, void* a, void* b);
void __cdecl Init_98982e(void* p);

// FUNCTION: 00e91420
void __cdecl StaticInit_00e91420() {
    Reg_989724(g_hk_10fc778, 0x78, 1, g_hk_661180, g_hk_660e50);
    g_hk_10fc770 = 0;
    Init_98982e(g_hk_f01050);
}
