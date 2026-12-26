// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Returns whether the value at +0x04 of the object equals 1.
// NAME: Wwise_Check_Field_009bf2f0
struct S {
    int f_0;
    int f_4;
    bool Wwise_FUN_009bf2f0() const;
};
// FUNCTION: 009bf2f0
bool S::Wwise_FUN_009bf2f0() const { return f_4 == 1; }
