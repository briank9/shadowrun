// STATUS: MATCH
struct NetParams {
    char pad_0[0x10];
    int f10;
    int f14;
    char pad_18[0x10];
    int f28;
    int f2C;
    float f30;
    void ResetStateBlock();
    NetParams* InitDefaultParams();
};
// FUNCTION: 0066a230
NetParams* NetParams::InitDefaultParams() {
    f10 = 0;
    f14 = (int)0x80000000;
    f28 = 5000;
    f2C = 0xfa;
    f30 = 0.2f;
    ResetStateBlock();
    return this;
}
