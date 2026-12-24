// STATUS: MATCH
// DOES: [Economy] Changes the money of a player, never below zero, and adds the amount to the statistics for its reason.
// NAME: Player_AddMoney
void __stdcall Ordinal_5020(unsigned int a, int b, unsigned int* c);
void __stdcall Ordinal_5021(unsigned int a, int b, unsigned int c);
__forceinline unsigned int Enc(unsigned int x, unsigned int k) { return (~x & k) | (~k & x); }
struct Obf {
    unsigned int key;
    unsigned char enc;
    char pad_5[0x7];
    unsigned int lo;
    int hi;
    unsigned int val;
    __forceinline unsigned int Get() const {
        if (enc != 0) { unsigned int out; Ordinal_5020(lo, hi, &out); return out; } return Enc(val, key);
    }
    __forceinline void Set(unsigned int u) {
        if (enc != 0) { Ordinal_5021(lo, hi, u); return; }
        val = Enc(u, key);
    }
};
struct Opts { char pad_0[0x10d]; char enabled; };
extern Opts* g_opts;
struct Obj {
    char pad_0[0x23a];
    char flag23a;
    char pad_23b[0x440 - 0x23b];
    Obf val;           // 0x440
    char done;         // 0x458
    char pad_459[3];
    int total;         // 0x45c
    char pad_460[0x480 - 0x460];
    int counter;       // 0x480
    int c[0x1a];       // 0x484 .. 0x4ec
    int c4ec;
    int c4f0;
    int c4f4;
    int c4f8;
    char b4fc, b4fd, b4fe, b4ff;
    int s[0x12];       // 0x500 .. 0x548
    void Input_AdjustCounterByMode(int d, int mode, int e);
};
#define F(o) (*(int*)((char*)this + (o)))
// FUNCTION: 00780610
void Obj::Input_AdjustCounterByMode(int d, int mode, int e)
{
    if (flag23a == 0 && g_opts->enabled != 0) {
        unsigned int v = val.Get(); v += d; if ((int)v < 0) v = 0; val.Set(v);
        if (mode != 2 && mode != 3 && mode != 0x23) {
            counter += d;
            total += d;
            if (counter < 0) counter = 0;
        }
        switch (mode) {
        case 0x23: F(0x4f8) += d; return;
        case 1: F(0x4e8) += d; return;
        case 2: F(0x4ec) += d; return;
        case 0x1c: F(0x4e4) += d; return;
        case 3: if (d > 0) F(0x4f4) += d; else F(0x4f0) -= d; return;
        case 4: F(0x484) += d; return;
        case 5: F(0x488) += d; return;
        case 6: F(0x48c) += d; return;
        case 7: F(0x490) += d; return;
        case 8: F(0x494) += d; return;
        case 9: F(0x498) += d; F(0x544) += e; return;
        case 10: F(0x49c) += d; return;
        case 0xb: F(0x4a0) += d; F(0x504) += e; return;
        case 0xc: F(0x4a4) += d; F(0x500) += e; return;
        case 0xd: F(0x4a8) += d; F(0x508) += e; return;
        case 0xe: F(0x4ac) += d; F(0x50c) += e; return;
        case 0xf: F(0x4b0) += d; F(0x53c) += e; return;
        case 0x10: F(0x4b4) += d; F(0x534) += e; return;
        case 0x11: F(0x4b8) += d; F(0x51c) += e; return;
        case 0x12: F(0x4bc) += d; F(0x520) += e; return;
        case 0x13: F(0x4c0) += d; F(0x524) += e; return;
        case 0x14: F(0x4c4) += d; F(0x524) += e; return;
        case 0x15: F(0x4c8) += d; F(0x530) += e; return;
        case 0x16: F(0x4cc) += d; return;
        case 0x17: F(0x4d0) += d; F(0x510) += e; return;
        case 0x18: F(0x4d4) += d; F(0x52c) += e; return;
        case 0x19: F(0x4d8) += d; return;
        case 0x1a: F(0x4dc) += d; F(0x514) += e; return;
        case 0x1b: F(0x4e0) += d; F(0x518) += e; return;
        case 0x1d: b4fc = 1; return;
        case 0x1e: b4fd = 1; return;
        case 0x24: b4fe = 1; return;
        case 0x25: F(0x538) += e; return;
        }
    }
}
