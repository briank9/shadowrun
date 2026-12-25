// STATUS: MATCH
// DOES: [Memory] Reads the size of a memory block from its header: a power of two from the bits 24 to 27, for small and for large blocks.
struct Block {
    unsigned flags;
    unsigned DecodeSizeClass() const;
};

// FUNCTION: 0048a8f0
unsigned Block::DecodeSizeClass() const {
    unsigned size;
    if ((flags & 0x80000000u) == 0x80000000u) {
        size = (flags >> 24) & 15;
        if (size == 0)
            size = 12;
    } else {
        unsigned exponent = (flags >> 24) & 15;
        if (!exponent)
            size = 4;
        else if (exponent < 4)
            size = exponent + 1;
        else
            size = exponent;
    }
    return 1u << size;
}
