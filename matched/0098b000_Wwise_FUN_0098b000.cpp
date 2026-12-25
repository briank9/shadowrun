// STATUS: MATCH
// DOES: [Audio] Tells the sound thread that the present part of its command buffer is filled, when there is one.
// FUNCTION: 0098b000
struct hkSubInit { void Init(int a, int b); };
struct hkEng {
    char pad_0[0xc];
    int f0c;
    char pad_10[0x64 - 0x10];
    hkSubInit sub64;
};
extern hkEng* g_hk_eng_195aee0;
extern void (__stdcall *g_hk_fp_98b274)(int);
struct hkPairH {
    int a;
    int b;
    void Run();
};
void hkPairH::Run() {
    if (a) {
        hkEng* e = g_hk_eng_195aee0;
        e->sub64.Init(a, b);
        g_hk_fp_98b274(e->f0c);
    }
}
