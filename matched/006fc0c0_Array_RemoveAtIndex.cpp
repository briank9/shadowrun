// STATUS: MATCH (same shape as 006fc0c0; RemoveAtIndex with do-while loop)
// DOES: [Containers] Removes the entry at a given position of an array of 4-byte values: moves the later ones forward and counts down.
struct Arr { int count; int reserved; int* data; void RemoveAtIndex(int index); };

// FUNCTION: 006fc0c0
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
