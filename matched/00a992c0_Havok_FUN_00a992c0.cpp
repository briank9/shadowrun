// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
extern "C" int atexit(void (__cdecl*)(void));
extern void hkRegister(void* a, void* b, void* cls);
extern void __cdecl hkCleanup(void);
extern char g_hkClass;
extern char g_hkInitFlag;

struct hkInitDummy {
    __forceinline hkInitDummy() {}
};

// FUNCTION: 00a992c0
void hkRegWrap_00a992c0(void* a, void* b) {
    static hkInitDummy s_once;
    if (!g_hkInitFlag) {
        atexit(hkCleanup);
        g_hkInitFlag = 1;
    }
    hkRegister(a, b, &g_hkClass);
}
