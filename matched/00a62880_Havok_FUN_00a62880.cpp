// STATUS: MATCH
// DOES: [Physics] If the low 30 bits of the value at +0x08 of the object are less than the argument, gives the Havok array room for the argument entries of 2 bytes.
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
