// STATUS: 98.3% only stack-slot assignment of byte locals differs (v3c/vb8/z1 3-cycle, loop n/a/b); vb4 declared before vb8 fixed the b4/b8 load order
struct Stream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Begin(int);
    virtual void End();
    void WriteByte(unsigned char*);     // 0x65d4c0
    void WriteBit(unsigned char*);      // 0x65cc60
    void Write32(unsigned*);            // 0x65d250
    void Write16(unsigned short*);      // 0x65d440
};

struct Pair { int a; int b; };
struct PairList { Pair* data; int count; };
struct Entries { int d[2]; };
void Serialize_EntryCountAndFields(Stream* w, Entries* entries);

struct Config {
    char pad_0[0xc];
    unsigned char bc;       // 0x0c
    unsigned char bd;       // 0x0d
    char pad_e[2];
    unsigned f10;           // 0x10
    char pad_14[4];
    int f18, f1c, f20, f24, f28, f2c, f30, f34;  // 0x18..0x34
    unsigned char f38;      // 0x38
    unsigned char f39;      // 0x39
    unsigned char f3a;      // 0x3a
    char pad_3b;
    int f3c, f40, f44, f48; // 0x3c..0x48
    char pad_4c[0xa3 - 0x4c];
    unsigned char fa3;      // 0xa3
    PairList la4;           // 0xa4
    PairList lac;           // 0xac
    int fb4, fb8;           // 0xb4, 0xb8
    unsigned char fbc;      // 0xbc
    char pad_bd[3];
    unsigned fc0, fc4, fc8, fcc;   // 0xc0..0xcc
    int fd0, fd4, fd8, fdc, fe0, fe4, fe8;  // 0xd0..0xe8
    unsigned short fec;     // 0xec
    char pad_ee[2];
    int ff0;                // 0xf0
    unsigned char ff4, ff5, ff6, ff7;  // 0xf4..0xf7
    int ff8, ffc;           // 0xf8, 0xfc
    unsigned char f100;     // 0x100
    char pad_101[3];
    unsigned char f104, f105, f106;
    char pad_107;
    Entries e108;           // 0x108
    Entries e110;           // 0x110
    void Serialize(Stream* s);
};

// FUNCTION: 0073ffa0
void Config::Serialize(Stream* s)
{
    s->Begin(0);
    unsigned char v14 = 0x14; s->WriteByte(&v14);
    unsigned char v18 = (unsigned char)f18; s->WriteByte(&v18);
    unsigned char v3c = (unsigned char)f3c; s->WriteByte(&v3c);
    unsigned char v44 = (unsigned char)f44; s->WriteByte(&v44);
    unsigned char v48 = (unsigned char)f48; s->WriteByte(&v48);
    unsigned char a1c = (unsigned char)f1c, a20 = (unsigned char)f20, a24 = (unsigned char)f24, a28 = (unsigned char)f28;
    unsigned char a2c = (unsigned char)f2c, a30 = (unsigned char)f30, a34 = (unsigned char)f34, a38 = f38;
    s->WriteByte(&a1c); s->WriteByte(&a20); s->WriteByte(&a24); s->WriteByte(&a28);
    s->WriteByte(&a2c); s->WriteByte(&a30); s->WriteByte(&a34); s->WriteByte(&a38);
    unsigned char va3 = fa3; s->WriteByte(&va3);
    {
        unsigned char n = (unsigned char)la4.count; s->WriteByte(&n);
        for (int i = 0; i < n; i++) {
            unsigned char a = (unsigned char)la4.data[i].a, b = (unsigned char)la4.data[i].b;
            s->WriteByte(&a); s->WriteByte(&b);
        }
    }
    {
        unsigned char n = (unsigned char)lac.count; s->WriteByte(&n);
        for (int i = 0; i < n; i++) {
            unsigned char a = (unsigned char)lac.data[i].a, b = (unsigned char)lac.data[i].b;
            s->WriteByte(&a); s->WriteByte(&b);
        }
    }
    unsigned char vbc = fbc; unsigned t = fc0; s->WriteBit(&vbc); unsigned wc0 = t; s->Write32(&wc0);
    unsigned wec = fec; s->Write16((unsigned short*)&wec);
    unsigned char vf0 = (unsigned char)ff0; s->WriteByte(&vf0);
    unsigned char v40 = (unsigned char)f40; s->WriteByte(&v40);
    unsigned char vb4 = (unsigned char)fb4, vb8 = (unsigned char)fb8; s->WriteByte(&vb4); s->WriteByte(&vb8);
    unsigned char z1 = 0, z2 = 0, z3 = 0; s->WriteByte(&z1); s->WriteByte(&z2); s->WriteByte(&z3);
    unsigned char d0 = (unsigned char)fd0, d4 = (unsigned char)fd4, d8 = (unsigned char)fd8, dc = (unsigned char)fdc;
    unsigned char e0 = (unsigned char)fe0, e4 = (unsigned char)fe4, e8 = (unsigned char)fe8;
    s->WriteByte(&d0); s->WriteByte(&d4); s->WriteByte(&d8); s->WriteByte(&dc);
    s->WriteByte(&e0); s->WriteByte(&e4); s->WriteByte(&e8);
    unsigned w10 = f10; unsigned char b0c = bc, b0d = bd; unsigned z = 0; unsigned wc4 = fc4;
    s->Write32(&w10); s->WriteBit(&b0c); s->WriteBit(&b0d); s->Write32(&z); s->Write32(&wc4);
    unsigned wc8 = fc8; s->Write32(&wc8);
    unsigned wcc = fcc; s->Write32(&wcc);
    { unsigned char v = (unsigned char)ff8; s->WriteByte(&v); }
    { unsigned char v = (unsigned char)ffc; s->WriteByte(&v); }
    Serialize_EntryCountAndFields(s, &e108);
    Serialize_EntryCountAndFields(s, &e110);
    s->WriteBit(&ff4); s->WriteBit(&ff5); s->WriteBit(&ff6); s->WriteBit(&ff7);
    s->WriteBit(&f39); s->WriteBit(&f3a);
    unsigned char x100 = f100, x104 = f104 != 0, x105 = f105 != 0, x106 = f106 != 0;
    s->WriteByte(&x100); s->WriteByte(&x104); s->WriteByte(&x105); s->WriteByte(&x106);
    s->End();
}
