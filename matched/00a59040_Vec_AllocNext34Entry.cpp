// STATUS: 64.4% (grow call matches; the index/count register use after the store differs)
void Buffer_GrowDoubleCopy(void* self, int elemSize);

struct Vec34 {
    int data;
    int count;
    unsigned int cap;
    int __thiscall AllocNext34Entry();
};

// FUNCTION: 00a59040
int Vec34::AllocNext34Entry()
{
    if (count == (int)(cap & 0x3fffffffU)) {
        Buffer_GrowDoubleCopy(this, 0x34);
    }
    int i = count;
    count++;
    return i * 0x34 + data;
}
