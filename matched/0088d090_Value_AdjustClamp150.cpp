// STATUS: MATCH
// DOES: [Player] Adds a change to an obfuscated float and keeps the result between -150 and 150; a zero change does nothing.
union FU { float f; unsigned u; };
void __stdcall Ordinal_5020(unsigned int, unsigned int, unsigned int*);
void __stdcall Ordinal_5021(unsigned int, unsigned int, unsigned int);
__forceinline unsigned Enc(unsigned v, unsigned k) { return (~k & v) | (~v & k); }
__forceinline unsigned Bits(float f) { FU c; c.f = f; return c.u; }
inline float Clamp(float v, float lo, float hi) { if (v < lo) v = lo; else if (v > hi) v = hi; return v; }
struct SecureFloat {
    unsigned key;
    bool secure;
    char pad_5[7];
    unsigned blobA;
    unsigned blobB;
    unsigned masked;
    __forceinline float Get() { float r; if (secure) { float t; Ordinal_5020(blobA, blobB, (unsigned*)&t); r = t; } else { FU c; c.u = (~key & masked) | (~masked & key); r = c.f; } return r; }
    __forceinline void Set(float f) { if (secure) { Ordinal_5021(blobA, blobB, Bits(f)); return; } masked = Enc(Bits(f), key); }
};
struct Table { void* Table_LookupIdValue_5(); };
struct Obj {
    char pad_0[0x1c];
    Table sub;
    char pad_1d[0x48c - 0x1d];
    SecureFloat val;      // +0x48c
    void Value_AdjustClamp150(float d);
};
// FUNCTION: 0088d090
void Obj::Value_AdjustClamp150(float d)
{
    if (d != 0.0f) {
        sub.Table_LookupIdValue_5();
        float x = Clamp(val.Get() + d, -150.0f, 150.0f); val.Set(x);
    }
}
