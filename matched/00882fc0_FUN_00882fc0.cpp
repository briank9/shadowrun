// STATUS: MATCH (gen_clusters: E08)
// DOES: [Containers] Returns the position of a 4-byte value in an array, or -1 when it is not in it (pointer at offset 0, count at offset 4).
// hkArray<4-byte T>::indexOf(const T&): linear search, -1 when absent.
struct Arr { int* data; int size; int indexOf(const int& v) const; };

// FUNCTION: 00882fc0
int Arr::indexOf(const int& v) const
{
    for (int i = 0; i < size; i++)
        if (data[i] == v) return i;
    return -1;
}
