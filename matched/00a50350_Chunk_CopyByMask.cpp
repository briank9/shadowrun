// STATUS: MATCH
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
