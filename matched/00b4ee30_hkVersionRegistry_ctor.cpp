// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Constructor of the list of Havok versions, with the fixed table of steps between them.
// NAME: hkVersionRegistry_ctor

extern const void* g_versionEntries[];

struct hkTable {
    void init();
};

struct hkBaseObject {
    virtual ~hkBaseObject();
};

struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;

    hkReferencedObject() : m_referenceCount(1) {}
};

struct hkVersionRegistry : hkReferencedObject {
    const void** m_data;
    int m_size;
    unsigned int m_capacityAndFlags;
    hkTable m_table;

    hkVersionRegistry();
};

// FUNCTION: 00b4ee30
hkVersionRegistry::hkVersionRegistry() {
    unsigned int n1 = 0;
    const void** p = g_versionEntries;
    while (*p != 0) {
        ++p;
        ++n1;
    }
    int n2 = 0;
    p = g_versionEntries;
    while (*p != 0) {
        ++p;
        ++n2;
    }
    m_capacityAndFlags = n1 | 0x80000000;
    m_data = g_versionEntries;
    m_size = n2;
    m_table.init();
}
