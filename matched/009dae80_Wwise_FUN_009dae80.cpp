// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct S {
    char pad_0[0x84];
    bool f_84;
    int Wwise_FUN_009dae80();
};
// FUNCTION: 009dae80
int S::Wwise_FUN_009dae80() { f_84 = true; return 1; }
