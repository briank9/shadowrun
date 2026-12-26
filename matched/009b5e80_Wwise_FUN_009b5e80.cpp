// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Returns whether the value at +0x00 of the object is zero.
// NAME: Wwise_Check_Field_009b5e80
struct S {
    void* f_0;
    bool Wwise_FUN_009b5e80() const;
};

// FUNCTION: 009b5e80
bool S::Wwise_FUN_009b5e80() const
{
    return f_0 == 0;
}
