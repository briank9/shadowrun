// STATUS: MATCH
// DOES: [Network] Returns 1 when the kind in the bits 13 and 14 of the object number (offset 4) is 1 and its top bit is clear, else 0.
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
