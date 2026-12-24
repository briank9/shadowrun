// STATUS: MATCH
// DOES: [HUD] Saves the look of a quick slot display: places, sizes, colours, fonts, marker pictures and its parts.
// NAME: sr::HUDControl::Save
// sr::HUDControl::vf02 - serialize: base, fixed fields, three vectors of children, then a vector of 0x44-byte entries.
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);
};

struct SerialCtx {
    int pad[3];
    int version;
};

struct Child {
    void Serialize(Archive* ar, SerialCtx* ctx);   // 0x46e150
};

template<class T> struct Vec {
    int alloc;
    T* first;
    T* last;
    T* end;
    int size() const { return !first ? 0 : last - first; }
    T& operator[](int i) { return first[i]; }
};

struct Entry {
    int a[2];           // +0x00
    int b[2];           // +0x08
    char c10;           // +0x10
    char c11;           // +0x11
    char c12;           // +0x12
    int f14;            // +0x14
    int f18;            // +0x18
    int f1c;            // +0x1c
    int f20;            // +0x20
    int f24;            // +0x24
    int f28;            // +0x28
    int f2c;            // +0x2c
    int f30;            // +0x30
    Vec<Child*> kids;   // +0x34
};

namespace sr {
struct HUDElement {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Archive* ar, SerialCtx* ctx);   // 0x79d5c0
};

struct HUDControl : HUDElement {
    char pad_4[0xb0 - 4];
    int fb0;            // 0xb0
    int fb4;            // 0xb4
    int fb8;            // 0xb8
    int fbc;            // 0xbc
    int fc0[2];         // 0xc0
    int fc8;            // 0xc8
    int fcc;            // 0xcc
    int fd0, fd4, fd8, fdc, fe0, fe4;
    int fe8[2];
    int ff0[2];
    int ff8[2];
    int f100[2];
    int f108[2];
    int f110[2];
    int f118;
    int f11c[2];
    int f124;
    int f128;
    Vec<Child*> k12c;   // 0x12c
    Vec<Child*> k13c;   // 0x13c
    Vec<Child*> k14c;   // 0x14c
    Vec<Entry> ents;    // 0x15c
    virtual void vf02(Archive* ar, SerialCtx* ctx);
};

// FUNCTION: 009138b0
void HUDControl::vf02(Archive* ar, SerialCtx* ctx)
{
    HUDElement::vf02(ar, ctx);
    int i;
    if (ctx->version <= 0) {
        ar->Serialize(&fb0, 4);
        ar->Serialize(&fbc, 4);
        ar->Serialize(&fc8, 4);
        ar->Serialize(&fcc, 4);
        ar->Serialize(&fb4, 4);
        ar->Serialize(&fb8, 4);
        ar->Serialize(fc0, 8);
        ar->Serialize(&fd0, 4);
        ar->Serialize(&fd4, 4);
        ar->Serialize(&fd8, 4);
        ar->Serialize(&fdc, 4);
        ar->Serialize(&fe0, 4);
        ar->Serialize(&fe4, 4);
        ar->Serialize(fe8, 8);
        ar->Serialize(ff0, 8);
        ar->Serialize(ff8, 8);
        ar->Serialize(f100, 8);
        ar->Serialize(f108, 8);
        ar->Serialize(f110, 8);
        ar->Serialize(&f118, 4);
        ar->Serialize(f11c, 8);
        ar->Serialize(&f124, 4);
        ar->Serialize(&f128, 4);
        int n = k12c.size();
        ar->Serialize(&n, 4);
        for (i = 0; i < n; i++)
            k12c[i]->Serialize(ar, ctx);
        n = k13c.size();
        ar->Serialize(&n, 4);
        for (i = 0; i < n; i++)
            k13c[i]->Serialize(ar, ctx);
        n = k14c.size();
        ar->Serialize(&n, 4);
        for (i = 0; i < n; i++)
            k14c[i]->Serialize(ar, ctx);
        int cnt = ents.size();
        ar->Serialize(&cnt, 4);
        for (int j = 0; j < cnt; j++) {
            ar->Serialize(ents[j].a, 8);
            ar->Serialize(ents[j].b, 8);
            ar->Serialize(&ents[j].c10, 1);
            ar->Serialize(&ents[j].c11, 1);
            ar->Serialize(&ents[j].c12, 1);
            ar->Serialize(&ents[j].f14, 4);
            ar->Serialize(&ents[j].f1c, 4);
            ar->Serialize(&ents[j].f18, 4);
            ar->Serialize(&ents[j].f20, 4);
            ar->Serialize(&ents[j].f24, 4);
            ar->Serialize(&ents[j].f2c, 4);
            ar->Serialize(&ents[j].f28, 4);
            ar->Serialize(&ents[j].f30, 4);
            n = ents[j].kids.size();
            ar->Serialize(&n, 4);
            for (int k = 0; k < n; k++)
                ents[j].kids[k]->Serialize(ar, ctx);
        }
    }
}
}
