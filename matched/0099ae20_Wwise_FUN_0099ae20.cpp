// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Returns whether the value at +0x0c of the object is zero.
// NAME: Wwise_Check_Field_0099ae20
struct W {
    char pad[12];
    int f;
    bool Wwise_FUN_0099ae20() const;
};

// FUNCTION: 0099ae20
bool W::Wwise_FUN_0099ae20() const
{
    return f == 0;
}
