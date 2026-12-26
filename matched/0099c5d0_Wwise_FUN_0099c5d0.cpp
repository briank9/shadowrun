// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Returns whether the value at +0x0c of the object is zero.
// NAME: Wwise_Check_Field_0099c5d0
struct W {
    char pad[12];
    int f;
    bool Wwise_FUN_0099c5d0() const;
};

// FUNCTION: 0099c5d0
bool W::Wwise_FUN_0099c5d0() const
{
    return f == 0;
}
