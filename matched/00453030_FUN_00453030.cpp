// STATUS: MATCH
// DOES: [Network] Stores 8 bytes as a key part and marks it as set.
struct Src453030 {
    int x;
    int y;
};
#pragma pack(push, 1)
struct Pk453030 {
    unsigned char b0;   // +0
    unsigned char b1;   // +1
    int i2;             // +2 (unaligned)
    int i6;             // +6 (unaligned)
    void Set(const Src453030* s);
};
#pragma pack(pop)

// FUNCTION: 00453030
void Pk453030::Set(const Src453030* s) {
    b0 = 0;
    i2 = s->x;
    i6 = s->y;
    b1 = 0;
}
