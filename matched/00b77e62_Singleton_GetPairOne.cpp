// STATUS: 93.1% all instructions align; remaining mismatch is in the masked call/push relocations (atexit call to a fixed address)
// FLAGS: /O1 /Gy
struct PairObj2 {
    int a;
    int b;
};

extern unsigned int g_pairGuard;   // DAT_0198777c
extern PairObj2 g_pairObj;         // 0x01987768

void __stdcall PairObj2_Ctor(PairObj2* p);
int __cdecl Sys_RegisterAtExit(void (__cdecl* fn)());

// FUNCTION: 00b77e62
PairObj2* __cdecl Singleton_GetPairOne()
{
    unsigned int one = 1;
    PairObj2* p = &g_pairObj;
    if ((g_pairGuard & one) == 0) {
        g_pairGuard |= one;
        PairObj2_Ctor(p);
        Sys_RegisterAtExit((void (__cdecl*)())0xf0139a);
    }
    p->a = one;
    p->b = one;
    return p;
}
