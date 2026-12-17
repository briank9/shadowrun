// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct S {
    int f_0;
    int f_4;
    bool Wwise_FUN_009bf2f0() const;
};
// FUNCTION: 009bf2f0
bool S::Wwise_FUN_009bf2f0() const { return f_4 == 1; }
