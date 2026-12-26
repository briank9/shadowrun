// STATUS: MATCH
// FUNCTION: 00b4fe20
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Files] Collects the names that a section of a Havok file needs, with the places that wait for them.
// NAME: hkPackfileSection_getImports
struct Pair { const char* name; void* ptr; };
struct hkArrayPair { Pair* m_data; int m_size; int m_cap; };
void hkArray_Grow(void* arr, int elemSize);
template<class T> struct hkArray { T* m_data; int m_size; int m_cap;
    __forceinline T& expandOne() { if (m_size == (m_cap & 0x3fffffff)) hkArray_Grow(this, sizeof(T)); return m_data[m_size++]; }
    __forceinline void pushBack(const T& t) { if (m_size == (m_cap & 0x3fffffff)) hkArray_Grow(this, sizeof(T)); m_data[m_size++] = t; }
};
struct Section {
    char m_pad[0x28];
    int m_start;
    int m_end;
    void collect(char* base, hkArray<Pair>* out);
};
void Section::collect(char* base, hkArray<Pair>* out) {
    char* p = base + m_start;
    int i = 0; while (i < m_end - m_start) {
        int& pv = *(int*)&p[i]; i += 4; int val = pv; if (val == -1) break;
        const char* str = p + i;
        int len = 0; while (str[len]) len++; while (len & 3) len++;
        i += len;
        Pair& d = out->expandOne(); d.name = str; d.ptr = base + val;
    }
}
