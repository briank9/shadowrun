// STATUS: MATCH (gen_clusters: E07)
// DOES: [Physics] Reports an array to the memory statistics (address, used and reserved bytes), but only when the array owns its memory.
// NAME: hkStatistics_AddArray_00aac650
// release an hkArray<4-byte T>'s buffer through this object's own virtual slot 2 (thiscall, ecx kept):
// Free(a, b, data, size * 4, capacity * 4) unless the array does not own its storage (DONT_DEALLOCATE bit).
struct Arr { int* data; int size; int cap; };
struct X {
    virtual void v0(int, int, void*, int, int);
    virtual void v1(int, int, void*, int, int);
    virtual void Free(int a, int b, void* p, int n, int cap);
    void F(int a, int b, const Arr& arr);
};

// FUNCTION: 00aac650
void X::F(int a, int b, const Arr& arr)
{
    if (!(arr.cap & 0x80000000)) Free(a, b, arr.data, arr.size * 4, (arr.cap & 0x3fffffff) * 4);
}
