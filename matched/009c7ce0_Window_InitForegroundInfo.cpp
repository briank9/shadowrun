// STATUS: MATCH
// FUNCTION: 0x009c7ce0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Fills the settings for the sound output with the usual values: the window in front, 4 buffers, 16 MB and 832 KB of memory.
// NAME: Wwise::PlatformSettings_SetDefaults

extern "C" __declspec(dllimport) void* __stdcall GetForegroundWindow();
extern "C" void* __cdecl memset(void* dst, int val, unsigned int count);
#pragma intrinsic(memset)

struct InitInfo {
    void* hwnd;
    int f04;
    int f08;
    int f0c;
    int f10;
    unsigned short f14;
    unsigned char f16;
    unsigned char f17;
};

void InitForegroundInfo(InitInfo* p) {
    memset(p, 0, sizeof(InitInfo));
    p->hwnd = GetForegroundWindow();
    p->f04 = 1;
    p->f0c = 0x1000000;
    p->f10 = 0xcb500;
    p->f14 = 4;
    p->f16 = 1;
}
