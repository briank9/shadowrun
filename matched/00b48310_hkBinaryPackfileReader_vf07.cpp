// STATUS: 19.7% partial
// FUNCTION: 00b48310
// FLAGS: /O2 /Gy /EHs-c-
#include <new>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long DAT_0195b754;

struct B483_Mem {
    void* __thiscall alloc(int size, int tag);
};

struct B483_Fixup {
    int src;
    int dstSec;
    int dstOff;
};

struct B483_Section {
    char pad00[0x1c];
    int localFixupsOffset;
    int globalFixupsOffset;
    int virtualFixupsOffset;
    char pad28[0x08];
};

struct B483_Header {
    char pad00[0x0c];
    int m_classVersion;
    int pad10;
    int m_numSections;
    int m_contentsSectionIndex;
    int m_contentsSectionOffset;
    int m_contentsClassNameSectionIndex;
    int m_contentsClassNameSectionOffset;
};

struct B483_Tracker {
    virtual void vf00(int);
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(void* p, void* fixup);
    virtual void vf14();
    virtual void vf18(void* p, void* target);
    char pad04[0x30];
    void* m_contents;
    void* m_contentsClassName;

    B483_Tracker(int p);
};

struct B483_ClassNameReg {
    virtual void vf00(int);
    virtual void vf04();
    virtual void vf08();
    virtual void* vf0C(void* name);
    short m_memSize;
    short m_refCount;
    B483_ClassNameReg();
};

struct B483_Listener {
    void* vftable;
    B483_Tracker* tracker;
    B483_ClassNameReg* reg;
    int classVersion;
    void* typeRegistry;
    void* readerBase;
};

extern "C" void __cdecl Tree_RecursiveFindLeaf(void*, void*, void*);

struct hkBinaryPackfileReader {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void* vf20();
    virtual void vf24();
    virtual void vf28();
    virtual int vf2C(const char* name, int a);
    virtual void* vf30(int sec, int off);

    int pad04;
    int pad08;
    int pad0c;
    int pad10;
    int m_14;
    B483_Header* m_header;
    B483_Section* m_sections;
    char** m_sectionData;
    char pad24[0x50];
    B483_Tracker* m_tracker;

    B483_Tracker* __thiscall vf07();
};

B483_Tracker* __thiscall hkBinaryPackfileReader::vf07() {
    if (m_tracker) {
        return m_tracker;
    }
    B483_Mem* m = (B483_Mem*)TlsGetValue(DAT_0195b754);
    void* mem = m->alloc(0x3c, 0x13);
    *(short*)((char*)mem + 4) = 0x3c;
    m_tracker = new (mem) B483_Tracker(m_14);

    bool isOld = (m_header->m_classVersion == 1);
    for (int i = 0; i < m_header->m_numSections; ++i) {
        if (!m_sectionData[i]) continue;
        B483_Section* sec = &m_sections[i];
        char* data = m_sectionData[i];
        if (!isOld) {
            int n = (sec->globalFixupsOffset - sec->localFixupsOffset) / 4;
            B483_Fixup* f = (B483_Fixup*)(data + sec->localFixupsOffset);
            for (int j = 0; j < n; j += 3, ++f) {
                if (f->src != -1) {
                    void* dst = vf30(f->dstSec, f->dstOff);
                    m_tracker->vf10(dst, data + f->src);
                }
            }
        }
        int n = (sec->virtualFixupsOffset - sec->globalFixupsOffset) / 4;
        B483_Fixup* f = (B483_Fixup*)(data + sec->globalFixupsOffset);
        for (int j = 0; j < n; j += 3, ++f) {
            if (f->src != -1) {
                void* p = vf30(i, f->src);
                void* t = vf30(f->dstSec, f->dstOff);
                m_tracker->vf18(p, t);
            }
        }
    }

    int cIdx = m_header->m_contentsSectionIndex;
    int cOff = m_header->m_contentsSectionOffset;
    if (cIdx < 0 || cOff < 0) {
        cIdx = vf2C("__data__", 0);
        cOff = 0;
    }
    m_tracker->m_contents = vf30(cIdx, cOff);

    int cnIdx = m_header->m_contentsClassNameSectionIndex;
    int cnOff = m_header->m_contentsClassNameSectionOffset;
    if (cnIdx < 0 || cnOff < 0) {
        m_tracker->m_contentsClassName = 0;
    } else {
        m_tracker->m_contentsClassName = vf30(cnIdx, cnOff);
    }

    return m_tracker;
}
