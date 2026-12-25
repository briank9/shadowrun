// STATUS: MATCH
// DOES: [Lights] Removes the entry with a given index from the list of lights at offset 0x310 and moves up the later ones.
struct Vec {
    char pad_0[0x310];
    int count;
    int reserved;
    int* data;

    void EraseAtIndex(int index);
};

// FUNCTION: 006fd030
void Vec::EraseAtIndex(int index)
{
    if (index < 0 || index >= count)
        return;
    for (int i = index; i < *(volatile int*)&count - 1; ++i)
        data[i] = data[i + 1];
    --count;
}
