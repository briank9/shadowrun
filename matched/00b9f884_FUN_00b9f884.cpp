// STATUS: MATCH
// FUNCTION: 0x00b9f884
// FLAGS: /O1
int __cdecl Fn_b9f7cc();
int __cdecl Fn_b9f833();
int __cdecl Fn_b9edd4();
int __cdecl Fn_b9e7b4();
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryA(const char*);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, const char*);

extern void* g_mod;
extern void* g_p1;
extern void* g_p2;
extern void* g_p3;
extern void* g_p4;
extern void* g_p5;
extern void* g_p6;
extern void* g_p7;
extern void* g_p8;
extern void* g_p9;

int __cdecl InitProcs_00b9f884() {
    int hr = Fn_b9f7cc();
    if (hr < 0) return hr;
    hr = Fn_b9f833();
    if (hr < 0) return hr;
    hr = Fn_b9edd4();
    if (hr < 0) return hr;
    hr = Fn_b9e7b4();
    if (hr < 0) return hr;
    g_mod = LoadLibraryA("dllname");
    if (!g_mod) {
        if ((int)GetLastError() <= 0) return (int)GetLastError();
        return ((int)GetLastError() & 0xffff) | 0x80070000;
    }
    g_p1 = GetProcAddress(g_mod, "f1");
    g_p2 = GetProcAddress(g_mod, "f2");
    g_p3 = GetProcAddress(g_mod, "f3");
    g_p4 = GetProcAddress(g_mod, "f4");
    g_p5 = GetProcAddress(g_mod, "f5");
    g_p6 = GetProcAddress(g_mod, "f6");
    g_p7 = GetProcAddress(g_mod, "f7");
    g_p8 = GetProcAddress(g_mod, "f8");
    g_p9 = GetProcAddress(g_mod, "f9");
    return 0;
}
