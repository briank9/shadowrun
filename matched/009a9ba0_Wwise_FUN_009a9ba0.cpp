// STATUS: MATCH
// ADDRESS: 0x009a9ba0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the description of a sound source to its standard values: 48000 samples per second and no source.
// NAME: Wwise::SourceInfo_Reset
struct S_009a9ba0 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    volatile unsigned int f1c;
    int f20;
    int f24;
    void Wwise_FUN_009a9ba0();
};
// FUNCTION: 0x009a9ba0
void S_009a9ba0::Wwise_FUN_009a9ba0() {
    f10 = 0;
    f14 = 0;
    f4 = 0;
    f8 = 0;
    unsigned int v = f1c;
    fc = -1;
    f1c = v & ~0x5f;
    f18 = -1;
    f20 = 0xbb80;
    f24 = 0x1201;
}
