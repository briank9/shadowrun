// STATUS: MATCH (r = count*K + data computed before count++)
void Buffer_GrowDoubleCopy(void* self, int elemSize);

struct Pool32 {
    int data;
    int count;
    unsigned int cap;
    int __thiscall NextElement32();
};

// FUNCTION: 00ac0710
// FLAGS: /O2 /Gy /EHsc
int Pool32::NextElement32()
{
    if (count == (int)(cap & 0x3fffffffU)) {
        Buffer_GrowDoubleCopy(this, 0x20);
    }
    int r = count * 0x20 + data;
    count++;
    return r;
}
