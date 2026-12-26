// STATUS: MATCH
// ADDRESS: 0x009bf320
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Moves a movement path to its next part; returns whether it starts from the beginning again.
// NAME: Wwise::Path_NextPass
struct S_009bf320 {
    int pad0[2];
    unsigned char* f8;
    int padc;
    unsigned char* f10;
    unsigned short f14;
    unsigned short f16;
    int pad18;
    unsigned char f1c;
    bool Wwise_FUN_009bf320();
};
// FUNCTION: 0x009bf320
bool S_009bf320::Wwise_FUN_009bf320() {
    bool wrapped = false;
    ++f14;
    if (f14 < f16) {
        if (f1c & 2)
            f10 += 8;
    } else {
        if (f1c & 2)
            f10 = f8;
        f14 = 0;
        wrapped = true;
    }
    return wrapped;
}
