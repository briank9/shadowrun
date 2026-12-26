// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Returns bit 0 of the byte at +0xe8 of the object shifted right by 3.
// NAME: Wwise_GetBits_009ab900
struct S {
    char pad_0[0xe8];
    unsigned char b0 : 3;
    unsigned char b3 : 1;
    bool Wwise_FUN_009ab900() const;
};
// FUNCTION: 009ab900
bool S::Wwise_FUN_009ab900() const { return b3; }
