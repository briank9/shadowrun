// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes over the new value of a fade of a playing instance; at the end of the fade the sound is stopped or paused when that was its purpose.
// NAME: Wwise::PBI_TransUpdateValue
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern const float kA, kB, kC;
struct A { virtual void a0(); virtual void a1(); virtual void a2(int x); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(int x); };
struct B { virtual void Set(unsigned id, float v, bool reset); };
struct C { virtual void c0(int a, int b); };
struct D : A, B, C { char pad[0x44]; int m50, m54; char pad58[0x56]; unsigned char mae, maf; char padb0[0x80]; char lock[24]; void Calc(); void Set(unsigned id, float v, bool reset); };
// FUNCTION: 009bca00
void D::Set(unsigned id, float v, bool reset) {
    unsigned t = id & 0xffff0000;
    switch ((int)t) {
    case 0x1000000: case 0x2000000:
        if (reset) { m50 = 0; a9(0xf); if (t == 0x2000000) c0(0, 1); }
        mae = (unsigned char)((v - kA) * kB * kC);
        break;
    case 0x4000000: case 0x8000000:
        if (reset) { m54 = 0; a9(0xf); if ((id & 0xffff0000) == 0x4000000) a2(1); }
        maf = (unsigned char)((v - kA) * kB * kC);
        break;
    }
    EnterCriticalSection(lock); Calc(); LeaveCriticalSection(lock);
}
