// STATUS: 64.4% (grow call matches; the index/count register use after the store differs)
void Buffer_GrowDoubleCopy(void* self, int elemSize);

struct Pool64 {
    int data;
    int count;
    unsigned int cap;
    int __thiscall AllocElem64();
};

// FUNCTION: 00b5d8a0
int Pool64::AllocElem64()
{
    if (count == (int)(cap & 0x3fffffffU)) {
        Buffer_GrowDoubleCopy(this, 0x40);
    }
    int* pc = &count;
    int i = *pc;
    *pc = i + 1;
    return i * 0x40 + data;
}
