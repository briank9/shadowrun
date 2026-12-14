// STATUS: MATCH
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
