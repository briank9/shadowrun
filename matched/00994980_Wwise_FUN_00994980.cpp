// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Returns whether the value at +0x0c of the object is zero.
// NAME: Wwise_Check_Field_00994980
struct S {
    char pad[12];
    void* f_c;
    bool Wwise_FUN_00994980() const;
};

// FUNCTION: 00994980
bool S::Wwise_FUN_00994980() const
{
    return f_c == 0;
}
