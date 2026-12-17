// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct S {
    char pad_0[0xe8];
    unsigned char b0 : 3;
    unsigned char b3 : 1;
    bool Wwise_FUN_009ab900() const;
};
// FUNCTION: 009ab900
bool S::Wwise_FUN_009ab900() const { return b3; }
