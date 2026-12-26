// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Returns bit 0 of the byte at +0xe8 of the object shifted right by 2.
// NAME: Wwise_GetBits_009ab8d0
struct S {
    char pad_0[0xe8];
    unsigned char b0 : 2;
    unsigned char b2 : 1;
    bool Wwise_FUN_009ab8d0() const;
};
// FUNCTION: 009ab8d0
bool S::Wwise_FUN_009ab8d0() const { return b2; }
