// STATUS: MATCH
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
