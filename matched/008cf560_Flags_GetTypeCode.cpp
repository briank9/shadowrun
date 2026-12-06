// STATUS: MATCH
struct FlagObj {
    char pad_0[4];
    unsigned short flags;   // +0x4
    unsigned char GetTypeCode();
};
// FUNCTION: 008cf560
unsigned char FlagObj::GetTypeCode() {
    unsigned int f = flags;
    if ((f & 0x8000) == 0) {
        unsigned int t = (f >> 0xd) & 3;
        if (t == 1) {
            return (unsigned char)t;
        }
    }
    return 0;
}
