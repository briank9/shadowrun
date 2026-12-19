// FUNCTION: 00acdb20
// NAME: hkMaxSizeMotion::ctor_dtor
// SIZE: 964
// COMPILER: RTM
// FLAGS: /O2 /Gy

struct hkMaxSizeMotion {
    void* vftable;
    char pad0[0x13c];
    static void initFrom(char* src, unsigned int type, char copyFlag, char b, int p5);
};

void hkMaxSizeMotion::initFrom(char* src, unsigned int type, char copyFlag, char b, int p5) {
    (void)b; (void)p5;
    if (copyFlag == 0) {
        int* s = (int*)(src + 0xa0);
        int buf[0x4c];
        for (int i = 0; i < 0x13; i++) {
            buf[i * 4 + 0] = s[i * 4 + 0];
            buf[i * 4 + 1] = s[i * 4 + 1];
            buf[i * 4 + 2] = s[i * 4 + 2];
            buf[i * 4 + 3] = s[i * 4 + 3];
        }
        (void)buf;
        (void)type;
    }
}
