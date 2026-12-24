// STATUS: MATCH
// DOES: [Weapons] Takes fired rounds from the clip and notes when the clip or everything is empty.
// NAME: sr::Ammo::SpendRounds
void __stdcall Ordinal_5020(unsigned int a, int b, unsigned int* c);
struct Obf {
    unsigned int key;
    unsigned char enc;
    char pad_5[0x7];
    unsigned int lo;
    int hi;
    unsigned int val;
    unsigned int Get() const {
        if (enc != 0) {
            unsigned int out;
            Ordinal_5020(lo, hi, &out);
            return out;
        }
        return (~key & val) | (~val & key);
    }
};
struct W {
    char pad_0[0x2c];
    Obf a;   // +0x2c
    Obf b;   // +0x44
    void SetMasked(unsigned int v, unsigned int m);
    unsigned int Mask_ClampAndConsume(unsigned int n, bool strict);
};
// FUNCTION: 00863210
unsigned int W::Mask_ClampAndConsume(unsigned int n, bool strict) {
    unsigned int m = a.Get();
    unsigned int c = b.Get();
    if (n > c) {
        if (strict)
            return 0;
        n = c;
    }
    SetMasked(c - n, m);
    return n;
}
