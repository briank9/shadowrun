// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Removes a number of texts from a list of texts.
// NAME: XuiStringArray_EraseRange
extern "C" void* __cdecl memmove(void*, const void*, unsigned);
struct Item {
    int fields[3];
    ~Item();
};
struct Vec12 {
    Item* data;
    int size;
    int EraseRange(int, int);
};

// FUNCTION: 00b91b34
int Vec12::EraseRange(int start, int count) {
    if (start < 0 || start + count > size) return 0;
    for (int i = start; i < start + count; ++i)
        data[i].~Item();
    memmove(data + start, data + start + count, (size - start - count) * sizeof(Item));
    size -= count;
    return 1;
}
