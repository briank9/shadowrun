// STATUS: MATCH (r = count*K + data computed before count++)
// DOES: [Containers] Adds a new entry to the end of the Havok array (entries of 64 bytes) and doubles its room first when it is full; returns the address of the entry.
void Buffer_GrowDoubleCopy(void* self, int elemSize);

struct Pool64 {
    int data;
    int count;
    unsigned int cap;
    int __thiscall AllocElem64();
};

// FUNCTION: 00b5d8a0
// FLAGS: /O2 /Gy /EHsc
int Pool64::AllocElem64()
{
    if (count == (int)(cap & 0x3fffffffU)) {
        Buffer_GrowDoubleCopy(this, 0x40);
    }
    int r = count * 0x40 + data;
    count++;
    return r;
}
