// STATUS: MATCH
struct RefPair {
    void* ptr;
    int tag;
    RefPair& operator=(const RefPair&);
};
struct Vec {
    RefPair* data;
    int size;
    void ResizePairs(int count);
    void ShrinkReleaseRefs(int count);
    void ResizeAndInitEach(const RefPair* src, int count);
};

// FUNCTION: 0048cf20
void Vec::ResizeAndInitEach(const RefPair* src, int count)
{
    if (count > size)
        ResizePairs(count);
    else if (count < size)
        ShrinkReleaseRefs(count);
    for (int i = 0; i < size; ++i)
        data[i] = src[i];
}
