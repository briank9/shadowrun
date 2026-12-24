// STATUS: MATCH
// DOES: [Menus] Sets up the audio settings.
// NAME: CSettings_Audio::OnInit
// CSettings_Audio::vf02 (init): register as current, activate the view, look up five child controls, store the
// first as the default focus (+0x48), set flags and chain to the base init.
struct CSettings_Audio;
struct Mgr { void SetActiveView(CSettings_Audio* s, int a, int b); };
extern Mgr* g_mgr;                                     // 0x11b63d8
extern CSettings_Audio* g_cur;                         // 0x11e3bc0
extern const wchar_t s1[], s2[], s3[], s4[], s5[];
struct Base { int f4281e0(int a, int b); void f427b20(const wchar_t* n, int* p); };
struct CSettings_Audio : Base {
    int f0; int f4; char pad8[0x26 - 8]; char f26; char pad27[0x48 - 0x27];
    int f48; int f4c; char pad50[0x54 - 0x50]; int f54, f58, f5c, f60, f64;
    char pad68[0xbc - 0x68]; char fbc;
    int vf02(int a, int b);
};
// FUNCTION: 00433900
int CSettings_Audio::vf02(int a, int b) {
    g_cur = this;
    g_mgr->SetActiveView(this, 1, 0);
    f427b20(s1, &f54);
    f427b20(s2, &f58);
    f427b20(s3, &f5c);
    f427b20(s4, &f60);
    f427b20(s5, &f64);
    f48 = f54;
    f26 = 1;
    fbc = 0;
    return f4281e0(a, b);
}
