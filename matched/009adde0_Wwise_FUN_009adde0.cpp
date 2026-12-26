// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes the switch at offset 0xb3 of a random or sequence container and forgets what was played.
// NAME: Wwise::RanSeqCntr_SetByteB3_009adde0
// FUNCTION: 0x009adde0

struct WwiseBit_009adde0 {
    unsigned char pad[0xe8];
    unsigned char b0 : 3;
    unsigned char b3 : 1;
    void Notify();
    void SetB3(unsigned char v);
};

void WwiseBit_009adde0::SetB3(unsigned char v) {
    b3 = v;
    Notify();
}
