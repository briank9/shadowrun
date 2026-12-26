// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores a switch at offset 0x88, but only while the marks at offset 0x5c are not set.
// NAME: Wwise::Bus_SetFlag88_009b6360
// FUNCTION: 0x009b6360

struct WwiseFlag_009b6360 {
    unsigned char pad0[0x5c];
    unsigned char p5c : 6;
    unsigned char f5c : 1;
    unsigned char pad1[0x88 - 0x5d];
    unsigned char p88 : 1;
    unsigned char f88 : 1;
    void SetFlag(unsigned char v);
};

void WwiseFlag_009b6360::SetFlag(unsigned char v) {
    if (!f5c) {
        f88 = v;
    }
}
