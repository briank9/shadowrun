// STATUS: MATCH
// NAME: XLive_OnResetDevice
// DOES: [Rendering] Tells the LIVE library that the drawing device was reset (XLiveOnResetDevice), if it knows of one.
struct Ord5007Holder {
    char pad_0[1];
    char flag_1;
    void Ordinal_5007(int a);
    void w_Ordinal_5007(int a);
};
// FUNCTION: 00632fe0
void Ord5007Holder::w_Ordinal_5007(int a) {
    if (flag_1 == 0) {
        return;
    }
    Ordinal_5007(a);
}
