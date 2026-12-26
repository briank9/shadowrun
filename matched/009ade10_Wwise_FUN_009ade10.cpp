// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes the switch at offset 0xb4 of a random or sequence container and forgets what was played.
// NAME: Wwise::RanSeqCntr_SetByteB4_009ade10
// FUNCTION: 0x009ade10

struct WwiseBit_009ade10 {
    unsigned char pad[0xe8];
    unsigned char b0 : 4;
    unsigned char b4 : 1;
    void Notify();
    void SetB4(unsigned char v);
};

void WwiseBit_009ade10::SetB4(unsigned char v) {
    b4 = v;
    Notify();
}
