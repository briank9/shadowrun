// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct NZ_Obj {
    char pad_0[0x10];
    unsigned int f_10;
    int Wwise_FUN_009a2800() const;
};
// FUNCTION: 009a2800
int NZ_Obj::Wwise_FUN_009a2800() const { return f_10 > 0; }
