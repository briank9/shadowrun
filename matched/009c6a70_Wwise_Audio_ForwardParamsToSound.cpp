// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls Buffer_InitIfBothNonZero (0099e980) with 7 arguments; used by Wwise_Session_JoinOrAttachPlayer.
struct SoundMgr {
    void Forward(int a, int f74, int f78, int f64, unsigned char f62, unsigned char fe, int b);
};
extern SoundMgr* g_soundMgr;
struct Obj {
    char pad0[0xe];
    unsigned char fe;
    char pad1[0x53];
    unsigned char f62;
    char pad2[1];
    int f64;
    char pad3[0xc];
    int f74;
    int f78;
    void ForwardParams(int a, int b);
};
// FUNCTION: 009c6a70
void Obj::ForwardParams(int a, int b) {
    g_soundMgr->Forward(a, f74, f78, f64, f62, fe, b);
}
