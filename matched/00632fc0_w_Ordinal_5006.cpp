// STATUS: MATCH
// NAME: XLive_OnDestroyDevice
// DOES: [Rendering] Tells the LIVE library that the drawing device goes away (XLiveOnDestroyDevice), if it knows of one.
// FUNCTION: 00632fc0
void Ordinal_5006();

struct OrdObj {
    char pad_0[1];
    char flag_1;
    void w_Ordinal_5006();
};

void OrdObj::w_Ordinal_5006() {
    if (flag_1 != 0) {
        Ordinal_5006();
        flag_1 = 0;
    }
}
