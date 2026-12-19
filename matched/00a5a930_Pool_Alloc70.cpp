// STATUS: MATCH (r = count*K + data computed before count++)
void Buffer_GrowDoubleCopy(void* self, int elemSize);

struct Pool70 {
    int data;
    int count;
    unsigned int cap;
    int __thiscall Alloc70();
};

// FUNCTION: 00a5a930
// FLAGS: /O2 /Gy /EHsc
int Pool70::Alloc70()
{
    if (count == (int)(cap & 0x3fffffffU)) {
        Buffer_GrowDoubleCopy(this, 0x70);
    }
    int r = count * 0x70 + data;
    count++;
    return r;
}
