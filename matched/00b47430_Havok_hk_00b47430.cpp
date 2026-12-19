// FUNCTION: 0x00b47430
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
struct Fixup {
    int offset;
    int a;
    int b;
};

struct SectionHeader {
    char pad[0x1c];
    int start;
    int end;
    char pad2[0x0c]; // total 0x30
};

struct SectionInfo {
    char pad[0x14];
    int count;
};

struct hkPackfileFixup {
    char pad[0x18];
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
        char* buf = m_buffers[s];
        if (buf != 0) {
            SectionHeader* h = &m_headers[s];
            int n = (h->end - h->start) / 4;
            for (int i = 0; i < n; i += 3) {
                Fixup* f = (Fixup*)(buf + h->start + i * 4);
                if (f->offset != -1) {
                    *(int*)(buf + f->offset) = resolve(f->a, f->b);
                }
            }
        }
    }
    return 0;
}
