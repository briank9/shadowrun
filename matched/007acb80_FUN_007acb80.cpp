// STATUS: MATCH
// DOES: [Core] Returns a protected float: from a protected buffer of the LIVE library when the flag at offset 4 is set, else the value at offset 0x14 combined with the key at offset 0 by exclusive or.
// float S::F: flag set -> Helper(c, d, &out) and return out; else return the bit-xor of a and e (union read back)
void __stdcall Helper_7acb80(int x, int y, float* out);
struct S {
    int a;                // +0
    unsigned char flag;   // +4
    char pad_5[7];
    int c;                // +0xc
    int d;                // +0x10
    int e;                // +0x14
    float F() const;
};
// FUNCTION: 007acb80
float S::F() const {
    if (flag != 0) {
        float out;
        Helper_7acb80(c, d, &out);
        return out;
    }
    union { int i; float f; } u;
    u.i = (~a & e) | (a & ~e);
    return u.f;
}
