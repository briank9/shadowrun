// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Files] Turns the stored references between sections of a loaded Havok file into real addresses.
// NAME: hkBinaryPackfileReader_fixupGlobalReferences
// FUNCTION: 00b47430
struct Fixup {
    int offset;
    int a;
    int b;
};

struct SectionHeader {
    char pad[0x1c];
    int start;
    int end;
    int size() const { return end - start; }
    char pad2[0x0c]; // total 0x30
};

struct SectionInfo {
    char pad[0x14];
    int count;
};

struct hkPackfileFixup {
    char pad[0x14];
    SectionInfo* m_info;     // 0x18
    SectionHeader* m_headers; // 0x1c
    char** m_buffers;        // 0x20
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int resolve(int a, int b); // 0x30
    int fixupAll();
};

int hkPackfileFixup::fixupAll() {
    for (int s = 0; s < m_info->count; ++s) {
        if (m_buffers[s] != 0) {
            char* buf = m_buffers[s];
            SectionHeader* h = &m_headers[s];
            int* p = (int*)(buf + h->start);
            for (int i = 0; i < h->size() / 4; i += 3) {
                int off = p[i]; if (off != -1) { int a = p[i + 1]; int b = p[i + 2]; *(int*)(buf + off) = resolve(a, b); }
            }
        }
    }
    return 0;
}
