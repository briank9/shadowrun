// STATUS: MATCH
struct Obj {
    char pad_0[6];
    unsigned short f_6;
    int FUN_00ac3200();
};

// FUNCTION: 00ac3200
int Obj::FUN_00ac3200()
{
    return f_6 & 0x3fff;
}
