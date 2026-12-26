// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Removes a point from the point list of a figure.
// NAME: XuiFigurePoints_RemoveAt
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);

struct Entry { int data[7]; };
struct Array {
    Entry* items;
    int count;
    int RemoveAtIndex(int index);
};

// FUNCTION: 00b8f0f2
int Array::RemoveAtIndex(int index)
{
    if (index < 0 || index >= count)
        return 0;
    if (index != count - 1)
        memmove(&items[index], &items[index + 1], (count - index) * sizeof(Entry) - sizeof(Entry));
    --count;
    return 1;
}
