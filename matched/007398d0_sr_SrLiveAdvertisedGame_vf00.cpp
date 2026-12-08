// STATUS: MATCH
struct LiveAdvBase {
    char vf00();
};
struct ChecksumObj {
    unsigned short XorFourShorts();
};
extern ChecksumObj* g_ChecksumObj;
struct SrLiveAdvertisedGame {
    LiveAdvBase base;
    char pad_1[0x25b];
    unsigned int f25c;
    char pad_2[0x4c];
    unsigned char f2ac;
    int vf00();
};
// FUNCTION: 007398d0
int SrLiveAdvertisedGame::vf00() {
    char a = base.vf00();
    if (a == 0 && f2ac != 0) {
        if (f25c == g_ChecksumObj->XorFourShorts()) {
            return 0;
        }
    }
    return 1;
}
