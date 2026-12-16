// STATUS: MATCH (rescored Dec 16 by current check.py; old note: 0% not tried yet)
struct AIEmotion {
    char pad_0[0x14];
    short f14;
    char pad_16[6];
    short f1c;
    void vf02(void);
};
// FUNCTION: 0x005f76d0
void AIEmotion::vf02(void) {
    f1c = 0;
    f14 = 0;
}
