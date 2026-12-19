// FUNCTION: 00b476a0
// NAME: hkBinaryPackfileReader::vf06
// SIZE: 706
// COMPILER: RTM
// FLAGS: /O2 /Gy

extern "C" int __cdecl Str_CompareOrdinal(const char* a, const char* b);

struct FixupEntry {
    int m_src;
    int m_dstSection;
    int m_dst;
};

struct SectionHeader {
    char pad0[0x20];
    int m_globalFixupsOffset;
    int m_virtualFixupsOffset;
};

struct PackfileHeader {
    char pad0[0x14];
    int m_numSections;
};

struct hkClassNameRegistry {
    static hkClassNameRegistry* create();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int lookup(const char* name);
};

struct hkBinaryPackfileReader {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual int vf06();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual const char* getClassName(int sectionIndex, int offset);
    char pad0[0x14];
    PackfileHeader* m_header;       // 0x18
    SectionHeader* m_sections;      // 0x1c
    char** m_data;                  // 0x20
    char pad1[0x4c];
    hkClassNameRegistry* m_reg;     // 0x70
    void hashInsert(void* obj, int cls);
};

int hkBinaryPackfileReader::vf06() {
    if (m_reg == 0) {
        m_reg = hkClassNameRegistry::create();
        for (int s = 0; s < m_header->m_numSections; s++) {
            char* secData = m_data[s];
            if (secData != 0) {
                SectionHeader* sh = &m_sections[s];
                int n = (sh->m_virtualFixupsOffset - sh->m_globalFixupsOffset) / 4;
                FixupEntry* entries = (FixupEntry*)(secData + sh->m_globalFixupsOffset);
                for (int i = 0; i < n; i += 3) {
                    if (entries[i].m_src != -1) {
                        const char* name = getClassName(entries[i].m_dstSection, entries[i].m_dst);
                        int cls = m_reg->lookup(name);
                        if (Str_CompareOrdinal("hkClass", name) != 0 &&
                            Str_CompareOrdinal("hkClassMember", name) != 0 &&
                            Str_CompareOrdinal("hkClassEnum", name) != 0 &&
                            Str_CompareOrdinal("hkClassEnumItem", name) != 0) {
                            hashInsert(secData + entries[i].m_src, cls);
                        }
                    }
                }
            }
        }
    }
    return (int)m_reg;
}
