// FUNCTION: 0x006128a0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void readWrite(void* data, int size); // 0x1c
};

struct Header {
    char pad[0xc];
    int mode;
};

struct Info {
    int* getPair(); // 0x612000
};

struct Elem {
    char pad[0x10];
    int id;
    char pad2[0x18];
    unsigned int flags; // 0x2c
};

struct SkeletonGlue {
    char pad[0x24];
    int m_count;       // 0x24
    int pad2;
    Elem** m_elems;    // 0x2c
    int pad3;
    int* m_vals;       // 0x34
    void baseVf02(Stream* s, Header* h); // 0x618a50
    void vf02(Stream* s, Header* h);
};

void SkeletonGlue::vf02(Stream* s, Header* h) {
    baseVf02(s, h);
    if (h->mode <= 0) {
        int count = m_count;
        s->readWrite(&count, 4);
        if (count > 0) {
            unsigned int f = m_elems[0]->flags & 0x1f;
            s->readWrite(&f, 4);
            for (int i = 0; i < count; ++i) {
                s->readWrite(&m_vals[i], 4);
            }
        }
    }
}
