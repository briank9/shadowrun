// STATUS: MATCH
struct Obj {
    char pad_0[0x40];
    char flag40;
    char flag41;
    char pad_42[0xd4 - 0x42];
    float f_d4;
    float f_d8;
    float f_dc;
    float SelectFloatByFlags();
};

// FUNCTION: 0083b9d0
float Obj::SelectFloatByFlags()
{
    if (flag40 != 0)
        return f_dc;
    if (flag41 != 0)
        return f_d4;
    return f_d8;
}
