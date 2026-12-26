// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Files] Collects the names that a section of a Havok file gives out, with their addresses.
// NAME: hkPackfileSection_getExports
// FUNCTION: 0x00b4fd70
struct Pair {
    const char* name;
    void* ptr;
};

struct hkArrayPair {
    Pair* m_data;
    int m_size;
    unsigned int m_cap;
};

void __cdecl hkArray_ReserveAndGrow(hkArrayPair* arr, int elemSize); // 0xa4dc60

struct hkPackfileSection {
    char m_pad[0x24];
    int m_startOffset;
    int m_endOffset;
    void collect(unsigned char* base, hkArrayPair* out);
};

void hkPackfileSection::collect(unsigned char* base, hkArrayPair* out) {
    unsigned char* p = base + m_startOffset;
    int i = 0;
    if (m_endOffset - m_startOffset > 0) {
        do {
            int* x = (int*)&p[i]; i += 4; int val = x[0];
            if (val == -1) return;
            const char* str = (const char*)(p + i);
            unsigned int len = 0;
            while (str[len] != '\0') {
                len++;
            }
            while ((len & 3) != 0) {
                len++;
            }
            i += len;
            if (out->m_size == (int)(out->m_cap & 0x3fffffff)) {
                hkArray_ReserveAndGrow(out, 8);
            }
            Pair* dst = &out->m_data[out->m_size];
            out->m_size++;
            dst->name = str;
            dst->ptr = base + val;
        } while (i < m_endOffset - m_startOffset);
    }
}
