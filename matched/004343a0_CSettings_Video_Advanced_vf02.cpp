// STATUS: MATCH
// DOES: [Menus] Sets up the advanced video settings.
// NAME: CSettings_Video_Advanced::OnInit
struct CSettings_Video_Advanced;
struct Mgr { void SetActiveView(CSettings_Video_Advanced* s, int a, int b); };
extern Mgr* g_mgr;
extern CSettings_Video_Advanced* g_cur;
extern const wchar_t s1[], s2[], s3[], s4[], s5[], s6[];
extern "C" void __cdecl Cfg_Apply(void* p);
struct Base { int f4281e0(int a, int b); void f427b20(const wchar_t* n, int* p); };
struct CSettings_Video_Advanced : Base { char pad[0x26]; char f26; char pad27[0x48 - 0x27]; int f48; char pad4c[0x54 - 0x4c]; int f54, f58, f5c, f60, f64, f68; char pad6c[0x94 - 0x6c]; char f94[0xbc - 0x94]; char fbc; int vf02(int a, int b); };
// FUNCTION: 004343a0
int CSettings_Video_Advanced::vf02(int a, int b) {
    g_cur = this;
    g_mgr->SetActiveView(this, 1, 0);
    f427b20(s1, &f54);
    f427b20(s2, &f58);
    f427b20(s3, &f5c);
    f427b20(s4, &f60);
    f427b20(s5, &f64);
    f427b20(s6, &f68);
    f48 = f54;
    f26 = 1;
    fbc = 0;
    Cfg_Apply(f94);
    return f4281e0(a, b);
}
