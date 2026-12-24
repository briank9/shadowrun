// STATUS: MATCH
// DOES: [Combat] Sets the health of an object, stored scrambled against cheating.
// NAME: Vitality_Set_007d1770
// FUNCTION: 007d1770
union FU { float f; unsigned u; };
void __stdcall Ordinal_5021(unsigned int, unsigned int, unsigned int);

__forceinline unsigned Enc(unsigned v, unsigned k) { return (~k & v) | (~v & k); }
__forceinline unsigned Bits(float f) { FU c; c.f = f; return c.u; }

struct SecureFloat {
    unsigned int key;        // +0x00
    bool secure;             // +0x04
    char pad_5[0x7];
    unsigned int blobA;      // +0x0c
    unsigned int blobB;      // +0x10
    unsigned int masked;     // +0x14
    void Set(float f);
};

void SecureFloat::Set(float f) {
    if (secure) {
        Ordinal_5021(blobA, blobB, Bits(f));
        return;
    }
    masked = Enc(Bits(f), key);
}
