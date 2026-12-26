// STATUS: MATCH
// FUNCTION: 009bdcb0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the volume of a playing sound (offset 0x6c); all values are worked out anew first when they are out of date.
// NAME: Wwise::PBI_GetVolume
struct CS { int pad[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CS* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CS* cs);
struct Params { float a, b, c, d; int pad[22]; int flag;
    };
struct Timer { char pad_0[0x6c]; float cached; char pad_70[0x3c]; unsigned char flags; char pad_ad[0x83]; CS cs; void Update(Params& p); float Get(); };
float Timer::Get() {
    EnterCriticalSection(&cs);
    if (!(flags & 1)) { Params s; s.flag = 1; s.b = 0; s.a = 0; s.c = 0; s.d = 0; Update(s); }
    float f = *(float*)&cached;
    LeaveCriticalSection(&cs);
    return f;
}
