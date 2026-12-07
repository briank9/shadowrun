// STATUS: MATCH
// FLAGS: /O1 /Gy
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
void __stdcall Timer_GetTickLocked(int a, unsigned b, int c);

struct Rng {
    int first;
    char pad_4[0xb4];
    unsigned seed;
    char flag;
    void SeedFromTickCountOnce();
};

// FUNCTION: 00b8d0dd
void Rng::SeedFromTickCountOnce() {
    unsigned* w = (unsigned*)this;
    char* pf = (char*)(w + 0x2f);
    if (*pf == 0) {
        w[0x2e] = GetTickCount();
        Timer_GetTickLocked(w[0], 0xaabbccdd, 0x10);
        *pf = 1;
    }
}
