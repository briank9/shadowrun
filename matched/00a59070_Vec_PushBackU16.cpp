// STATUS: MATCH
// DOES: [Containers] Adds the 16-bit value behind the argument to the end of the Havok array (entries of 2 bytes) and doubles its room first when it is full.
// FUNCTION: 00a59070
void Buffer_GrowDoubleCopy(void* self, int n);

struct Vector16bit {
    unsigned short* data;
    int size;
    unsigned cap;
    void PushBack(unsigned short* p);
};

void Vector16bit::PushBack(unsigned short* p) {
    if (size == (int)(cap & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(this, 2);
    }
    data[size] = *p;
    size = size + 1;
}
