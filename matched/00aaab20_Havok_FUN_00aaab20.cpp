// STATUS: MATCH
struct Obj {
    char pad_0[6];
    unsigned short f_6;
    int FUN_00aaab20();
};

// FUNCTION: 00aaab20
int Obj::FUN_00aaab20()
{
    return f_6 & 0x3fff;
}
