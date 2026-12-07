// STATUS: 56.2% the original branches (jl over a mov) where ours gets cmovge for the newCap = n choice
struct Buffer {
    char pad_0[4];
    int count;
    unsigned int capWord;

    // FUNCTION: 00ab5eb0
    void SetCountReserve(int n);
};

void Buffer_ReallocWithCopy(Buffer* b, int newCap, int align);

void Buffer::SetCountReserve(int n)
{
    int cap = (int)(capWord & 0x3fffffff);
    if (cap < n) {
        int newCap = cap + cap;
        if (n < newCap) {
            goto realloc;
        }
        newCap = n;
    realloc:
        Buffer_ReallocWithCopy(this, newCap, 0x40);
    }
    count = n;
}
