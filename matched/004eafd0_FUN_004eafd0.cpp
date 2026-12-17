// STATUS: 14.0% flag byte read and bit setup order differ (original reads id from [esp+8] before the field load; not solved)
// FUNCTION: 004eafd0
struct BitOwner {
    char pad_0[0x120];
    unsigned char* bits;
    void SetBitByte(int unused, int id);
};

void BitOwner::SetBitByte(int unused, int id) {
    unsigned char bit = (unsigned char)id & 7;
    unsigned char m = (unsigned char)(1 << bit);
    unsigned char* b = bits;
    if (*(volatile char*)&id == 0) {
        b[id >> 3] &= (unsigned char)~m;
    } else {
        b[id >> 3] |= m;
    }
}
