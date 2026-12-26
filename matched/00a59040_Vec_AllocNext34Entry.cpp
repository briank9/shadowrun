// STATUS: MATCH (r = count*K + data computed before count++)
// DOES: [Containers] Adds a new entry to the end of the Havok array (entries of 52 bytes) and doubles its room first when it is full; returns the address of the entry.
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
