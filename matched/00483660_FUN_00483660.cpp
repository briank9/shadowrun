// STATUS: MATCH (unlisted_6777: shift the tail of an int array down by one, decrement count)
// DOES: [Containers] Removes the entry at a given position of an array of 4-byte values: moves the later ones forward and counts down.
struct Arr {
    int count;
    int reserved;
    int* data;

    void RemoveAtIndex(int index);
};

// FUNCTION: 00483660
void Arr::RemoveAtIndex(int index)
{
    if (index < count - 1) {
        int i = index;
        do {
            data[i] = data[i + 1];
            ++i;
        } while (i < *(volatile int*)&count - 1);
    }
    --count;
}
