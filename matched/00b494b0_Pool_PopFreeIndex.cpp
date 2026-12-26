// STATUS: MATCH
// DOES: [Containers] Returns the number of a free place in a list: a freed one, or a new one at the end.
// NAME: hkMultiMap_NewEntry_00b494b0
void Buffer_GrowDoubleCopy(void* self, int elemSize);

struct PoolNode {
    int value;
    int next;
};

struct IndexPool {
    PoolNode* nodes;   // +0x00
    unsigned count;    // +0x04
    unsigned cap;      // +0x08 (top 2 bits are flags)
    int pad_0c[3];
    unsigned freeHead; // +0x18
    unsigned int PopFreeIndex();
};

// FUNCTION: 00b494b0
unsigned int IndexPool::PopFreeIndex()
{
    unsigned int v = freeHead;
    if (v != 0xffffffff) {
        freeHead = nodes[v].next;
        return v;
    }
    unsigned int c = count;
    if (c == (cap & 0x3fffffff))
        Buffer_GrowDoubleCopy(this, 8);
    count = count + 1;
    return c;
}
