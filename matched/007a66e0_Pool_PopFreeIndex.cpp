// STATUS: MATCH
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
