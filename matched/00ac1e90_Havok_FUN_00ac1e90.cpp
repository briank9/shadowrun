// STATUS: MATCH - old hacks removed, natural source form
// FUNCTION: 0x00ac1e90
// FLAGS: /O2 /Gy
// DOES: [Physics] Reports an array to the memory statistics (address, used and reserved bytes), but only when the array owns its memory.
// NAME: hkStatistics_AddArray_00ac1e90
struct Arr_ac1e90 {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
};
struct Alloc_ac1e90 {
    virtual void v0();
    virtual void v1();
    virtual void v2(int a, int b, void* p, int oldBytes, int newBytes);
};
struct Obj_ac1e90 : Alloc_ac1e90 {
    void grow(int a, int b, Arr_ac1e90* arr);
};
void Obj_ac1e90::grow(int a, int b, Arr_ac1e90* arr) {
    if ((arr->m_capacityAndFlags & 0x80000000) == 0) {
        int cap = arr->m_capacityAndFlags & 0x3fffffff;
        int capBytes = cap * 8;
        int sz = arr->m_size;
        v2(a, b, arr->m_data, sz * 8, capBytes);
    }
}
