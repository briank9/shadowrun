// STATUS: 18.0% improved from 14.0% (SetBitByte(bool, int) signature; 5 variants tested)
// FUNCTION: 004eafd0
struct BitOwner {
    char pad_0[0x120];
    unsigned char* bits;
    void SetBitByte(bool set, int id);
};
void BitOwner::SetBitByte(bool set, int id) {
    int idx = id >> 3;
    unsigned char mask = 1 << (id & 7);
    if (set) bits[idx] |= mask;
    else bits[idx] &= ~mask;
}
