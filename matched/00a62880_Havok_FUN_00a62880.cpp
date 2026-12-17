// STATUS: MATCH
struct ArrayBase {
    void* data;
    int size;
    int capAndFlags;
    void Reserve(int n);
};

void Buffer_ReallocWithCopy(ArrayBase* a, int newCap, int elemSize);

// FUNCTION: 00a62880
void ArrayBase::Reserve(int n) {
    if ((capAndFlags & 0x3fffffff) < n) {
        Buffer_ReallocWithCopy(this, n, 2);
    }
}
