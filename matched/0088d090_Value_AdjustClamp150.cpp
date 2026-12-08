// STATUS: 87.9% float->uint reload hoisted above flag test but lands in ecx (orig eax, after cmp); xor branch regs swapped
void __stdcall Ordinal_5020(unsigned int a, int b, float* c);
union FU { float f; unsigned int u; };
void __stdcall Ordinal_5021(unsigned int a, int b, unsigned int c);
struct Res3 { char pad[4]; };
struct Res2b { Res3* Table_LookupIdValue_5(); };
inline unsigned int Enc(unsigned int k, unsigned int v) { return (~k & v) | (~v & k); }
struct PVal {
    unsigned int key;
    unsigned char flag;
    char pad_5[0x7];
    unsigned int a;
    int b;
    unsigned int enc;
    float Get() {
        float v;
        if (flag != 0) Ordinal_5020(a, b, &v);
        else *(unsigned int*)&v = (~key & enc) | (~enc & key);
        return v;
    }
    void Set(unsigned int u) {
        if (flag != 0) { Ordinal_5021(a, b, u); return; }
        enc = (~key & u) | (~u & key);
    }
};
inline float Clamp(float v, float lo, float hi) {
    if (v < lo) v = lo;
    else if (v > hi) v = hi;
    return v;
}
struct Obj {
    char pad_0[0x1c];
    Res2b sub;
    char pad_1d[0x48c - 0x1d];
    PVal val;
    void Value_AdjustClamp150(float d);
};
// FUNCTION: 0088d090
void Obj::Value_AdjustClamp150(float d)
{
    if (d != 0.0f) {
        sub.Table_LookupIdValue_5();
        float x = Clamp(val.Get() + d, -150.0f, 150.0f);
        val.Set(*(volatile unsigned int*)&x);
    }
}
