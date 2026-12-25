// STATUS: MATCH
// DOES: [Lights] Removes the entry with a given index from the list of lights at offset 0x300 and moves up the later ones.
struct Array {
    char pad_0[0x300];
    int count;
    int reserved;
    int* data;

    void RemoveAtIndex(int index);
};

// FUNCTION: 006fe8e0
void Array::RemoveAtIndex(int index)
{
    if (index < 0 || index >= count)
        return;
    for (int i = index; i < *(volatile int*)&count - 1; ++i)
        data[i] = data[i + 1];
    --count;
}
