// STATUS: MATCH
// DOES: [HUD] Saves the settings of the mission script action for the HUD.
// NAME: sr::Action_HUD::Save
struct Hdr {
    char pad_0[0xc];
    int f0c;
};

struct Stream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual Stream* Put(void* p, int n);
};

void Wrap_ArchiveWriteWString(Stream* s, void* p); // 0x585c50

struct Elem { char d[0x2c]; };

struct ElemVec {
    int al;
    Elem* first;
    Elem* last;
    Elem* end;
    int size() const { return first == 0 ? 0 : last - first; }
};

namespace gaia {

struct Action {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Stream* s, Hdr* h);
};

}  // namespace gaia

namespace sr {

struct Action_HUD : gaia::Action {
    char pad_4[0x54];
    char f58[4];      // +0x58
    char f5c[4];      // +0x5c
    char f60[4];      // +0x60
    char f64[4];      // +0x64
    char f68[4];      // +0x68
    char f6c[4];      // +0x6c
    char f70[4];      // +0x70
    char f74[4];      // +0x74
    char f78[0xc];    // +0x78
    char f84[0x2c];   // +0x84
    char fb0[0x2c];   // +0xb0
    char fdc[0x2c];   // +0xdc
    char f108[0x2c];  // +0x108
    char f134[0x2c];  // +0x134
    ElemVec vec;      // +0x160
    char f170[0x10];  // +0x170
    char f180[0x10];  // +0x180
    char f190[0x10];  // +0x190
    char f1a0[0x10];  // +0x1a0
    char f1b0[4];     // +0x1b0
    char f1b4[4];     // +0x1b4
    char f1b8[4];     // +0x1b8

    virtual void vf02(Stream* s, Hdr* h);
};

// FUNCTION: 00826d80
void Action_HUD::vf02(Stream* s, Hdr* h) {
    gaia::Action::vf02(s, h);
    if (h->f0c <= 0) {
        s->Put(f5c, 4);
        s->Put(f170, 0x10);
        s->Put(f68, 4);
        s->Put(f6c, 4);
        s->Put(f70, 4);
        s->Put(f74, 4);
        s->Put(f1b0, 4);
        s->Put(f1b4, 4);
        Wrap_ArchiveWriteWString(s, f84);
        Wrap_ArchiveWriteWString(s, fb0);
        s->Put(f60, 4);
        s->Put(f180, 0x10);
        s->Put(f78, 0xc);
        Wrap_ArchiveWriteWString(s, fdc);
        s->Put(f64, 4);
        Wrap_ArchiveWriteWString(s, f108);
        int n = vec.size();
        s->Put(&n, 4);
        for (int i = 0; i < n; i++)
            Wrap_ArchiveWriteWString(s, &vec.first[i]);
        s->Put(f58, 4);
        s->Put(f190, 0x10);
        s->Put(f1a0, 0x10);
        s->Put(f1b8, 4);
        Wrap_ArchiveWriteWString(s, f134);
    }
}

}  // namespace sr
