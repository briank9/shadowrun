// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: hkBinaryPackfileReader::loadSectionHeadersNoSeek
// DOES: [Data] Reads the section headers of a binary Havok physics or animation file from the stream and upgrades headers of old file versions.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsSlot; // 0x195b754

struct hkMemory {
    void* allocate(int size, int memClass); // 0xa49ed0
    static __forceinline hkMemory& getInstance() { return *(hkMemory*)TlsGetValue(g_tlsSlot); }
};
void __cdecl hkArrayUtil_reserveMore(void* a, int elemSize);            // 0xa4dc60
void __cdecl hkArrayUtil_reserve(void* a, int newCap, int elemSize);    // 0xa4dbe0

template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline void reserve(int n) {
        const int capacity = getCapacity();
        if (capacity < n) {
            int cap2 = 2 * capacity;
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil_reserve(this, newSize, sizeof(T));
        }
    }
    __forceinline void pushBack(const T& t) {
        if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
        m_data[m_size++] = t;
    }
    __forceinline void setSize(int n, const T& fill) {
        if (n > m_size) {
            int oldsize = m_size;
            reserve(n);
            for (int i = oldsize; i < n; ++i) m_data[i] = fill;
        }
        m_size = n;
    }
};

struct hkStreamReader {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int read(void* buf, int n); // 0x0c
};
struct hkPackfileHeader {
    int m_magic[2];
    int m_userTag;
    int m_fileVersion;    // 0x0c
    char m_layoutRules[4];
    int m_numSections;    // 0x14
};
struct hkPackfileSectionHeader {
    char m_sectionTag[0x14];
    int m_absoluteDataStart;
    int m_localFixupsOffset;
    int m_globalFixupsOffset;
    int m_virtualFixupsOffset;
    int m_exportsOffset;  // 0x24
    int m_importsOffset;  // 0x28
    int m_endOffset;      // 0x2c
};
struct hkPackfileData {
    char m_pad[0x18];
    hkArray<void*> m_memory; // 0x18
    __forceinline void addAllocation(void* p) { m_memory.pushBack(p); }
};
enum hkResult { HK_SUCCESS, HK_FAILURE };
struct hkBinaryPackfileReader {
    char m_pad[0x14];
    hkPackfileData* m_packfileData;      // 0x14
    hkPackfileHeader* m_header;          // 0x18
    hkPackfileSectionHeader* m_sections; // 0x1c
    hkArray<void*> m_loadedSections;     // 0x20
    hkResult loadSectionHeadersNoSeek(hkStreamReader* reader, hkPackfileSectionHeader* dst);
};

static __forceinline void updateSectionHeaders(hkPackfileSectionHeader* sections, int numSections) {
    for (int i = 0; i < numSections; ++i) {
        hkPackfileSectionHeader& s = sections[i];
        s.m_exportsOffset = s.m_endOffset = s.m_importsOffset;
    }
}

// FUNCTION: 00b47a50
hkResult hkBinaryPackfileReader::loadSectionHeadersNoSeek(hkStreamReader* reader, hkPackfileSectionHeader* dst) {
    if (dst == 0) {
        int n = m_header->m_numSections;
        dst = (hkPackfileSectionHeader*)hkMemory::getInstance().allocate(n * sizeof(hkPackfileSectionHeader), 5);
        m_packfileData->addAllocation(dst);
    }
    int nbytes = m_header->m_numSections * sizeof(hkPackfileSectionHeader);
    if (reader->read(dst, nbytes) == nbytes) {
        m_sections = dst;
        m_loadedSections.setSize(m_header->m_numSections, 0);
        if (m_header->m_fileVersion < 4) {
            updateSectionHeaders(m_sections, m_header->m_numSections);
        }
        return HK_SUCCESS;
    }
    return HK_FAILURE;
}
