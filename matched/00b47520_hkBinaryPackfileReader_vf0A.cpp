// STATUS: 8.5% packfile header + fixup loop; memset/regalloc differ
// FUNCTION: 00b47520
// FLAGS: /O2 /Gy
#include <cstring>

struct SectionHdr {
    int pad[5];
    int m_absStart;
    int m_localFixup;
    int m_globalFixup;
    int pad20[4];
};

struct PackfileHdr {
    int m_magic0;
    int m_magic1;
    int m_pad8;
    int m_version;
    int m_pad10;
    int m_numSections;
    int m_pad18;
    int m_pad1c;
    int m_contentsSectionIndex;
    int m_contentsSectionOffset;
};

struct hkBinaryPackfileReader {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual int vf0A(PackfileHdr* hdr);
    virtual void vf0b();
    virtual void vf0c(int sec, int off);

    char pad4[0x14];
    PackfileHdr* m_header;
    SectionHdr* m_sections;
    char** m_sectionData;
    int m_numSectionData;
    int m_capSectionData;

    void fixupSections(SectionHdr* secs, int n);
    void reallocData(int cap, int elemSize);
    int readFirstDword();
    int finishLoad();
};

int hkBinaryPackfileReader::vf0A(PackfileHdr* hdr) {
    char buf[0x40];
    std::memset(buf, -1, sizeof(buf));
    *(int*)(buf + 0) = 0x57e0e057;
    *(int*)(buf + 4) = 0x10c0c010;
    buf[0x28] = 0;
    if (hdr->m_magic0 != 0x57e0e057 || hdr->m_magic1 != 0x10c0c010) {
        return 1;
    }
    m_header = hdr;
    m_sections = hdr->m_numSections < 1 ? 0 : (SectionHdr*)(hdr + 1);
    if (hdr->m_version < 4) {
        fixupSections(m_sections, hdr->m_numSections);
    }
    int n = m_header->m_numSections;
    if ((m_capSectionData & 0x3fffffff) < n) {
        int newCap = (m_capSectionData & 0x3fffffff) * 2;
        if (newCap <= n) newCap = n;
        reallocData(newCap, 4);
    }
    m_numSectionData = n;
    for (int i = 0; i < m_header->m_numSections; ++i) {
        SectionHdr* s = &m_sections[i];
        char* base = (char*)hdr + s->m_absStart;
        int* fix = (int*)(base + s->m_localFixup);
        int cnt = (s->m_globalFixup - s->m_localFixup) / 4;
        for (int j = 0; j < cnt; j += 2) {
            int src = fix[j];
            if (src != -1) {
                *(int*)(base + src) = (int)(base + fix[j + 1]);
            }
        }
        m_sectionData[i] = base;
    }
    int sec = m_header->m_contentsSectionIndex;
    if (sec >= 0 && m_header->m_contentsSectionOffset >= 0 && m_header->m_version < 3) {
        vf0c(sec, m_header->m_contentsSectionOffset);
        int ptr = readFirstDword();
        m_header->m_contentsSectionOffset = ptr - (int)m_sectionData[sec];
    }
    return finishLoad();
}
