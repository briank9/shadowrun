// STATUS: 39.3% cl 13.10 stack zeroing imm vs xor reg
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct CRITICAL_SECTION { int pad[6]; };
extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);
}
struct Timer {
    char pad_0[0x6c];
    float cached;
    char pad_70[0x3c];
    unsigned char flags;
    char pad_ad[0x83];
    CRITICAL_SECTION cs;
    void Update(void* buf);
    // FUNCTION: 009bdcb0
    float GetCached();
};
float Timer::GetCached() {
    EnterCriticalSection(&cs);
    if (!(flags & 1)) {
        struct S { int a, b, c, d; int pad[22]; int flag; };
        S s;
        s.flag = 1;
        s.b = 0;
        s.a = 0;
        s.c = 0;
        s.d = 0;
        Update(&s);
    }
    float f = cached;
    LeaveCriticalSection(&cs);
    return f;
}
