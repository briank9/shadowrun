// STATUS: MATCH
// DOES: [Reflection] Copies the value that belongs to one bit from a packed block: a byte with bits for the values that exist, then these values; returns 1 when it is missing.
// NAME: hkCustomAttributes_CopyByMask_00a50350
extern void Copy(void*, const void*, unsigned);
struct Chunk {
    char reserved[8];
    char* data;
    int Stride();
    int CopyByMask(int, void*);
};

// FUNCTION: 00a50350
int Chunk::CopyByMask(int mask, void* out) {
    char* flags = data;
    if (!flags || !(*flags & mask))
        return 1;
    int width = Stride();
    int offset = 1;
    for (int bit = 1; bit < mask; bit <<= 1) {
        if (*flags & bit)
            offset += width;
    }
    Copy(out, data + offset, width);
    return 0;
}
