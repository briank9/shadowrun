// FUNCTION: 0x00a65220
// STATUS: MATCH (100.0%)
// DOES: [Physics] Reports an array of 0x38-byte entries to the memory statistics, but only when the array owns its memory.
// NAME: hkStatistics_AddArray_00a65220
struct Arr {
    void* data;
    int size;
    unsigned int capAndFlags;
};
struct Allocator {
    virtual void v0();
    virtual void v1();
    virtual void Free(void* p1, void* p2, void* data, int sizeBytes, int capBytes);
    void Release(void* p1, void* p2, Arr* arr);
};
void Allocator::Release(void* p1, void* p2, Arr* arr) {
    if ((arr->capAndFlags & 0x80000000u) == 0) {
        int cap = arr->capAndFlags & 0x3fffffff;
        Free(p1, p2, arr->data, arr->size * 0x38, cap * 0x38);
    }
}
