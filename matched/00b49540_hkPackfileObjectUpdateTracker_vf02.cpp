// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Files] Notes a block of memory that must be freed with the loaded Havok file.
// NAME: hkPackfileObjectUpdateTracker_addAllocation
extern "C" void __cdecl Buffer_GrowDoubleCopy(void* arr, int elemSize);
struct hkArray {
    void** m_data;
    int m_size;
    unsigned int m_capAndFlags;
};
struct Inner {
    unsigned char m_pad[0x18];
    hkArray m_arr;
};
struct hkPackfileObjectUpdateTracker {
    void* vftable;
    int m_pad;
    Inner* m_inner;
    void vf02(void* val);
};
// FUNCTION: 00b49540
void hkPackfileObjectUpdateTracker::vf02(void* val) {
    hkArray* arr = &m_inner->m_arr;
    if (arr->m_size == (int)(arr->m_capAndFlags & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(arr, 4);
    }
    arr->m_data[arr->m_size] = val;
    arr->m_size++;
}
