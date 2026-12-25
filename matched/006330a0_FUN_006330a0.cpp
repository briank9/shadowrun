// STATUS: MATCH
// DOES: [Network] Asks LIVE whether there is an update for the game and keeps its download path; returns whether that worked.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" int __stdcall fn_bbb3bc(void* info);
extern "C" void __cdecl fn_636b70(void* dst, const void* src, int n);
extern "C" char g_dst[0x104];
extern "C" unsigned char g_flag;
struct Info {
    int cbSize;
    char pad4[0xc];
    char buf[0x104];
    char rest[0x104];
};
// FUNCTION: 006330a0
bool __cdecl fn_6330a0() {
    Info info;
    info.cbSize = 0x218;
    int hr = fn_bbb3bc(&info);
    if (hr >= 0) {
        fn_636b70(g_dst, info.buf, 0x104);
        g_flag = 1;
    }
    return hr >= 0;
}
