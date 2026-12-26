// STATUS: MATCH
// DOES: [Physics] Reports an array to the memory statistics (address, used and reserved bytes), but only when the array owns its memory.
// NAME: hkStatistics_AddArray_00ac1ed0
// Havok: hkArray-style release. Returns early when the DONT_DEALLOCATE flag (bit 31) is set; otherwise
// Free(a, b, data, size*16, capacity*16) through the object's vtable slot 2 (thiscall, ret 0xc).
struct HkArr16 { void* m_data; int m_size; int m_capacityAndFlags; };

struct Mgr {
    virtual void v0();
    virtual void v1();
    virtual void Free(int a, int b, void* p, int sizeBytes, int capBytes);
    void Release(int a, int b, HkArr16* arr);
};

// FUNCTION: 00ac1ed0
void Mgr::Release(int a, int b, HkArr16* arr)
{
    int cf = arr->m_capacityAndFlags;
    if (cf & 0x80000000) return;
    int n = cf & 0x3fffffff;
    Free(a, b, arr->m_data, arr->m_size * 16, n * 16);
}
