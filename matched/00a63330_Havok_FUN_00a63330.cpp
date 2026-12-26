// STATUS: MATCH (gen_clusters: H14)
// DOES: [Physics] Reports an array to the memory statistics (address, used and reserved bytes), but only when the array owns its memory.
// NAME: hkStatistics_AddArray_00a63330
// Havok writer: if the array owns its storage, this->v2(a, b, data, size * 16, capacity * 16) (virtual on this:
// ecx untouched).
struct Arr { void* data; int size; int cap; };
struct W {
    virtual void v0(); virtual void v1(); virtual void v2(int a, int b, const void* p, int n, int c);
    void F(int a, int b, const Arr& arr);
};

// FUNCTION: 00a63330
void W::F(int a, int b, const Arr& arr)
{
    if ((arr.cap & 0x80000000) == 0) v2(a, b, arr.data, arr.size * 16, (arr.cap & 0x3fffffff) * 16);
}
