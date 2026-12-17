// STATUS: MATCH (gen_clusters: E08)
// hkArray<4-byte T>::indexOf(const T&): linear search, -1 when absent.
struct Arr { int* data; int size; int indexOf(const int& v) const; };

// FUNCTION: 00ad18f0
int Arr::indexOf(const int& v) const
{
    for (int i = 0; i < size; i++)
        if (data[i] == v) return i;
    return -1;
}
