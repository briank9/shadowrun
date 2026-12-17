// STATUS: 83.3% (unlisted_3121: ours loads the field into ecx, original into edx and does cmp eax,edx; sbb; neg)
struct NZ_Obj {
    char pad_0[0x10];
    volatile unsigned f_10;
    int Wwise_FUN_009a2800();
};
// FUNCTION: 009a2800
int NZ_Obj::Wwise_FUN_009a2800() {
    unsigned u = f_10; return 0u < u;
}
