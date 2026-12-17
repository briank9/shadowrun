// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct S {
    char pad_0[0xe8];
    unsigned char b0 : 2;
    unsigned char b2 : 1;
    bool Wwise_FUN_009ab8d0() const;
};
// FUNCTION: 009ab8d0
bool S::Wwise_FUN_009ab8d0() const { return b2; }
