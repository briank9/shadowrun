// STATUS: 0.0% first draft
struct NetState {
    char pad_0[0x160];
    int f160;
    int f164;
    char f168;
    char pad_1[0x1c0 - 0x169];
    int f1c0;
    char pad_2[0x2e1 - 0x1c4];
    char f2e1;
    void ResetNetState();
};
// FUNCTION: 006a07c0
void NetState::ResetNetState() {
    f168 = 0;
    f160 = 0;
    f164 = (int)0x80000000;
    f1c0 = 0;
    f2e1 = 0;
}
