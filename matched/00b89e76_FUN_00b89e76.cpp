// STATUS: 55.6% original shares the ret via jmp (or; jmp end; and; end: ret); ours duplicates ret
struct Flags89e76 {
    char pad_0[0xc8];
    int flags;
    void SetBit1(int on);
};
// FUNCTION: 00b89e76
void Flags89e76::SetBit1(int on) {
    if (on) flags |= 2;
    else flags &= ~2;
}
