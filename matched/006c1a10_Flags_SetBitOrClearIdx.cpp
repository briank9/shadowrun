// STATUS: 8.9% Index in ecx instead of esi, missing save and restore
struct Flags {
    char pad_0[0xd4];
    unsigned char flags;
    Flags* SetBitOrClearIdx(bool clear, int index);
};

// FUNCTION: 006c1a10
Flags* Flags::SetBitOrClearIdx(bool clear, int index)
{
    if (index != -1 && index != -2) {
        unsigned char mask = (unsigned char)(1 << index);
        if (!clear)
            flags |= mask;
        else
            flags &= ~mask;
    } else {
        flags = clear ? 0 : 0xff;
    }
    return this;
}
