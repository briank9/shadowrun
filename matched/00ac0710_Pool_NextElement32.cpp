// STATUS: 64.4% (grow call matches; the index/count register use after the store differs)
void Buffer_GrowDoubleCopy(void* self, int elemSize);

struct Pool32 {
    int data;
    int count;
    unsigned int cap;
    int __thiscall NextElement32();
};

// FUNCTION: 00ac0710
int Pool32::NextElement32()
{
    if (count == (int)(cap & 0x3fffffffU)) {
        Buffer_GrowDoubleCopy(this, 0x20);
    }
    int i = count;
    count++;
    return i * 0x20 + data;
}
