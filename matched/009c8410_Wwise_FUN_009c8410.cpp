// STATUS: 71.4% (unlisted_3131: ours uses sete; original is sub/neg/sbb/inc)
struct Eq_Obj {
    char pad_0[0x4];
    int f_4;
    volatile int f_8;
    int Wwise_FUN_009c8410();
};
// FUNCTION: 009c8410
int Eq_Obj::Wwise_FUN_009c8410() {
    return 0 == f_8 - f_4;
}
