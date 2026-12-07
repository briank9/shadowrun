// STATUS: 64.4% (grow call matches; the index/count register use after the store differs)
void Buffer_GrowDoubleCopy(void* self, int elemSize);

struct Pool70 {
    int data;
    int count;
    unsigned int cap;
    int __thiscall Alloc70();
};

// FUNCTION: 00a5a930
int Pool70::Alloc70()
{
    if (count == (int)(cap & 0x3fffffffU)) {
        Buffer_GrowDoubleCopy(this, 0x70);
    }
    int i = count;
    int r = i * 0x70;
    r = r + data;
    count = i + 1;
    return r;
}
