// STATUS: MATCH
// DOES: [Data] Takes the first free of the 64 places of a block of hidden numbers and returns its number times 4.
struct Slots {
    __int64 used;
    int allocate();
};

// FUNCTION: 004b55d0
int Slots::allocate() {
    __int64 freeBits = ~used;
    __int64 mask = 0;
    __int64 index = 0;
    for (; index < 256; ++index) {
        if (freeBits & 1) {
            mask = 1i64 << index;
            break;
        }
        freeBits >>= 1;
    }
    used |= mask;
    return (int)index * 4;
}
