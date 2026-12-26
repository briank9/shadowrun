// STATUS: MATCH
// DOES: [Containers] Removes a 4-byte array entry and moves the later ones forward.
// NAME: hkArray_EraseKeepOrder4_00acc440
// hkArray<4-byte T>::removeAt-style shift: move elements down from index i.
struct Arr { int* data; int size; void shiftDown(int i); };

// FUNCTION: 00acc440
void Arr::shiftDown(int i)
{
    size--;
    for (int j = i; j < size; j++)
        data[j] = data[j + 1];
}
