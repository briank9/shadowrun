// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Sets the tone generator back to the beginning and clears its three filters.
// NAME: Wwise::ToneGenerator_Reset
struct Sub {
    int pad[9];
    void Reset();
};
struct Obj {
    int pad0[3];
    int f_0c;
    int f_10;
    int pad14[2];
    int f_1c;
    float f_20;
    char pad24[0xa0];
    Sub subs[3];
    int Reset();
};
// FUNCTION: 00a0dfd0
int Obj::Reset() {
    f_0c = 0;
    f_10 = 0;
    f_1c = 0;
    f_20 = 0.0f;
    for (int i = 0; i < 3; ++i)
        subs[i].Reset();
    return 1;
}
