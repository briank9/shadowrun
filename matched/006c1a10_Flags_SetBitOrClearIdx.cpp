// STATUS: MATCH
struct Flags {
    char pad_0[0xd4];
    unsigned char flags;
    Flags* SetBitOrClearIdx(bool clear, int index);
};

// FUNCTION: 006c1a10
Flags* Flags::SetBitOrClearIdx(bool clear, int index)
{
    if (index == -1 || index == -2) {
        flags = clear ? 0 : 0xff;
    } else if (!clear) {
        flags |= (1 << index);
    } else {
        flags &= ~(1 << index);
    }
    return this;
}
