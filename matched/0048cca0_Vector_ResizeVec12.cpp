// STATUS: MATCH
// DOES: [Core] Makes an array of 12-byte records with shared texts larger.
// NAME: MessageArray_Resize_0048cca0
struct Vec12 {
    char* data;
    int count;
    void Reserve(int n);
    void ResizeVec12(int n);
};

// FUNCTION: 0048cca0
void Vec12::ResizeVec12(int n)
{
    Reserve(n);
    int c = count;
    if (c < n) {
        unsigned off = (unsigned)c * 12;
        int k = n - c;
        do {
            char* p = data + off;
            if (p != 0)
                *(int*)(p + 4) = 0;
            off += 12;
            k = k - 1;
        } while (k != 0);
    }
    count = n;
}
