// STATUS: MATCH (gen_clusters: E08)
// DOES: [Containers] Looks for a value in the Havok list at +0x00 of the object (number of entries at +0x04, 4 bytes each); returns the index, or -1 when it is missing.
// NAME: HkArray_IndexOf4_00aaa970
// hkArray<4-byte T>::indexOf(const T&): linear search, -1 when absent.
struct Arr { int* data; int size; int indexOf(const int& v) const; };

// FUNCTION: 00aaa970
int Arr::indexOf(const int& v) const
{
    for (int i = 0; i < size; i++)
        if (data[i] == v) return i;
    return -1;
}
