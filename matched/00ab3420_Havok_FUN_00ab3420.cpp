// STATUS: MATCH
// DOES: [Physics] If the byte at +0xa8 of the object equals 6, returns the value at +0x1c0; otherwise if the byte at +0xa8 differs from 7, returns 0; otherwise returns the value at +0x1c0.
struct Unl4768A { char pad_0[0xa8]; unsigned char ma8; char pad_a9[0x117]; int m1c0; int Get(); };

// FUNCTION: 00ab3420
int Unl4768A::Get() {
    unsigned char s = ma8;
    if (s == 6 || s == 7) return m1c0;
    return 0;
}
