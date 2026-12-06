// STATUS: MATCH
// FUNCTION: 00548160
struct Sub {
    int Check();
};
struct Cls {
    char pad_0[0x150];
    int state_150;
    char pad_154[0x558 - 0x154];
    Sub sub_558;
    int IsState4();
};
int Cls::IsState4() {
    if (state_150 == 4) {
        if (sub_558.Check()) return 1;
    }
    return 0;
}
