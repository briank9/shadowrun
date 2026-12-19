// STATUS: MATCH (r = count*K + data computed before count++)
void Buffer_GrowDoubleCopy(void* self, int elemSize);

struct Vec34 {
    int data;
    int count;
    unsigned int cap;
    int __thiscall AllocNext34Entry();
};

// FUNCTION: 00a59040
// FLAGS: /O2 /Gy /EHsc
int Vec34::AllocNext34Entry()
{
    if (count == (int)(cap & 0x3fffffffU)) {
        Buffer_GrowDoubleCopy(this, 0x34);
    }
    int r = count * 0x34 + data;
    count++;
    return r;
}
