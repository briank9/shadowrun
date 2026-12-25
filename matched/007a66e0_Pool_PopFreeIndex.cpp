// STATUS: MATCH
// DOES: [Lights] Takes the first free place out of a store and returns its number: the chain of free places is at offset 0x2b0, the count at offset 0x2bc.
struct FreeIndexPool {
    char pad_0[0x2b0];
    int* table;
    int pad_1;
    int index;
    int count;
    int PopFreeIndex();
};

// FUNCTION: 007a66e0
int FreeIndexPool::PopFreeIndex()
{
    int i = index;
    count--;
    index = table[i];
    return i;
}
