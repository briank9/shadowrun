// STATUS: MATCH - wrong parameter count (ret N of the original), 3 parameters, array behind m_data
// FLAGS: /O2 /Gy
// DOES: [Files] Notes a sized block of memory that must be freed with the loaded Havok file.
// NAME: hkPackfileObjectUpdateTracker_addChunk
struct Fixup495 { int a, b, c; Fixup495(int x, int y, int z) : a(x), b(y), c(z) {} };
void Buffer_GrowDoubleCopy(void* v, int elemSize);                    // 0xa4dc60
template<class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline void pushBack(const T& e) {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) Buffer_GrowDoubleCopy(this, sizeof(T));
        m_data[m_size++] = e;
    }
};
struct PackfileData { char pad_0[0x24]; hkArray<Fixup495> m_fixups; };
struct hkPackfileObjectUpdateTracker { virtual void v0(); int pad_4; PackfileData* m_data; void vf03(int a, int b, int c); };
// FUNCTION: 00b49580
void hkPackfileObjectUpdateTracker::vf03(int a, int b, int c) { m_data->m_fixups.pushBack(Fixup495(a, b, c)); }
