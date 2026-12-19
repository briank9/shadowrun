// FUNCTION: 0x00b47a50
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c- /GS-
extern "C" void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsSlot; // 0x195b754

struct hkMemory {
    void* alloc(int size, int tag); // 0xa49ed0
};

struct hkArray {
    void* m_data;
    int m_size;
    int m_cap;
    void setSize(int n, int fill) {
        int oldSize = m_size;
        if (oldSize < n) {
            int cap = m_cap & 0x3fffffff;
            if (cap < n) {
                int newCap = cap * 2;
                if (newCap < n) newCap = n;
                void reserve(hkArray* a, int newCap, int elemSize);
                extern void __cdecl hkArray_reserve(hkArray* a, int newCap, int elemSize);
                hkArray_reserve(this, newCap, 4);
            }
            for (int i = oldSize; i < n; ++i) {
                ((int*)m_data)[i] = fill;
            }
        }
        m_size = n;
    }
};

void __cdecl hkArray_grow(hkArray* a, int elemSize); // 0xa4dc60
void __cdecl hkArray_reserve(hkArray* a, int newCap, int elemSize); // 0xa4dbe0

struct hkStreamReader {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int read(void* buf, int n); // +0x0c
};

struct hkAllocOwner {
    char m_pad[0x18];
    hkArray m_allocs; // +0x18
};

struct hkHeader {
    char m_pad[0xc];
    int m_version;    // +0x0c
    int m_pad10;
    int m_numSections;// +0x14
};

struct hkSectionHeader {
    char m_pad[0x24];
    int m_24;
    int m_28;
    int m_2c;
};

struct hkReader {
    char m_pad[0x14];
    hkAllocOwner* m_owner; // +0x14
    hkHeader* m_header;    // +0x18
    hkSectionHeader* m_sections; // +0x1c
    hkArray m_arr;         // +0x20
    int readSections(hkStreamReader* r, hkSectionHeader* buf);
};

int hkReader::readSections(hkStreamReader* r, hkSectionHeader* buf) {
    if (!buf) {
        int n = m_header->m_numSections;
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsSlot);
        buf = (hkSectionHeader*)mem->alloc(n * 0x30, 5);
        hkArray* arr = &m_owner->m_allocs;
        if (arr->m_size == (arr->m_cap & 0x3fffffff)) {
            hkArray_grow(arr, 4);
        }
        ((hkSectionHeader**)arr->m_data)[arr->m_size] = buf;
        arr->m_size += 1;
    }
    int byteSize = m_header->m_numSections * 0x30;
    if (r->read(buf, byteSize) != byteSize) {
        return 1;
    }
    m_sections = buf;
    m_arr.setSize(m_header->m_numSections, 0);
    if (m_header->m_version < 4) {
        int count = m_header->m_numSections;
        hkSectionHeader* s = m_sections;
        for (int i = 0; i < count; ++i) {
            s[i].m_2c = s[i].m_28;
            s[i].m_24 = s[i].m_28;
        }
    }
    return 0;
}
