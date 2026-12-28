// STATUS: MATCH
// FLAGS: /O2 /Gy /G6
// DOES: [Containers] Sets the number of entries of a Havok array (entries of 64 bytes) and gives it more room first when needed; new entries are not filled in.
struct Buffer {
    char pad_0[4];
    int count;
    unsigned int capWord;
    void SetCountReserve(int n);
};
void Buffer_ReallocWithCopy(Buffer* b, int newCap, int align);

// FUNCTION: 00ab5eb0
void Buffer::SetCountReserve(int n) {
    int cap = (int)(capWord & 0x3fffffff);
    if (cap < n) {
        int newCap = cap + cap;
        if (n >= newCap) newCap = n;
        Buffer_ReallocWithCopy(this, newCap, 0x40);
    }
    count = n;
}
