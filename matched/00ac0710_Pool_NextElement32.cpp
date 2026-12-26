// STATUS: MATCH (r = count*K + data computed before count++)
// DOES: [Containers] Adds a new entry to the end of the Havok array (entries of 32 bytes) and doubles its room first when it is full; returns the address of the entry.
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
