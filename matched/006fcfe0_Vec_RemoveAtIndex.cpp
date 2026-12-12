// STATUS: MATCH
struct Vec {
    char pad_0[0x2f0];
    int count;
    int reserved;
    int* data;

    void RemoveAtIndex(int index);
};

// FUNCTION: 006fcfe0
void Vec::RemoveAtIndex(int index)
{
    if (index < 0 || index >= count)
        return;
    for (int i = index; i < *(volatile int*)&count - 1; ++i)
        data[i] = data[i + 1];
    --count;
}
