// STATUS: MATCH
// DOES: [Data] Writes a player profile (settings, button assignments, recent lists) in a compact form.
// NAME: sr::PlayerProfile::WriteCompact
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

// Locals of Config::Serialize in their stack-slot order; slots reused by later values are unions.
struct SerLocals {
    unsigned char pad0;
    unsigned char n;                                    // list counts
    union { unsigned char vf8; unsigned char vfc; };
    union { unsigned char a1; unsigned char b2; };      // loop 1 a / loop 2 b
    union { unsigned char b1; unsigned char a2; };      // loop 1 b / loop 2 a
    unsigned char vb8;
    unsigned char z3;
    unsigned char v44;
    unsigned char d0;
    unsigned char a1c;
    unsigned char d4;
    unsigned char a24;
    unsigned char d8;
    unsigned char a2c;
    unsigned char dc;
    unsigned char a34;
    unsigned char e0;
    unsigned char va3;
    unsigned char e4;
    unsigned char v18;
    unsigned char e8;
    unsigned char vf0;
    unsigned char b0c;
    unsigned char vb4;
    unsigned char b0d;
    unsigned char z1;
    unsigned char x100;
    unsigned char v48;
    unsigned char x104;
    unsigned char a28;
    unsigned char x105;
    unsigned char a38;
    unsigned char x106;
    unsigned char vbc;
    unsigned char a20;
    unsigned char a30;
    unsigned char z2;
    unsigned char v14;
    unsigned char v3c;
    unsigned char v40;
    unsigned wc0;
    unsigned z;
    unsigned wc4;
    unsigned w10;
    unsigned wc8;
    unsigned wec;
    unsigned wcc;
};

// FUNCTION: 0073ffa0
void Config::Serialize(Stream* s)
{
    SerLocals l;
    s->Begin(0);
    l.v14 = 0x14; s->WriteByte(&l.v14);
    l.v18 = (unsigned char)f18; s->WriteByte(&l.v18);
    l.v3c = (unsigned char)f3c; s->WriteByte(&l.v3c);
    l.v44 = (unsigned char)f44; s->WriteByte(&l.v44);
    l.v48 = (unsigned char)f48; s->WriteByte(&l.v48);
    l.a1c = (unsigned char)f1c; l.a20 = (unsigned char)f20; l.a24 = (unsigned char)f24; l.a28 = (unsigned char)f28;
    l.a2c = (unsigned char)f2c; l.a30 = (unsigned char)f30; l.a34 = (unsigned char)f34; l.a38 = f38;
    s->WriteByte(&l.a1c); s->WriteByte(&l.a20); s->WriteByte(&l.a24); s->WriteByte(&l.a28);
    s->WriteByte(&l.a2c); s->WriteByte(&l.a30); s->WriteByte(&l.a34); s->WriteByte(&l.a38);
    l.va3 = fa3; s->WriteByte(&l.va3);
    l.n = (unsigned char)la4.count; s->WriteByte(&l.n);
    for (int i = 0; i < l.n; i++) {
        l.a1 = (unsigned char)la4.data[i].a; l.b1 = (unsigned char)la4.data[i].b;
        s->WriteByte(&l.a1); s->WriteByte(&l.b1);
    }
    l.n = (unsigned char)lac.count; s->WriteByte(&l.n);
    for (int i = 0; i < l.n; i++) {
        l.a2 = (unsigned char)lac.data[i].a; l.b2 = (unsigned char)lac.data[i].b;
        s->WriteByte(&l.a2); s->WriteByte(&l.b2);
    }
    l.vbc = fbc; unsigned t = fc0; s->WriteBit(&l.vbc); l.wc0 = t; s->Write32(&l.wc0);
    l.wec = fec; s->Write16((unsigned short*)&l.wec);
    l.vf0 = (unsigned char)ff0; s->WriteByte(&l.vf0);
    l.v40 = (unsigned char)f40; s->WriteByte(&l.v40);
    l.vb4 = (unsigned char)fb4; l.vb8 = (unsigned char)fb8; s->WriteByte(&l.vb4); s->WriteByte(&l.vb8);
    l.z1 = 0; l.z2 = 0; l.z3 = 0; s->WriteByte(&l.z1); s->WriteByte(&l.z2); s->WriteByte(&l.z3);
    l.d0 = (unsigned char)fd0; l.d4 = (unsigned char)fd4; l.d8 = (unsigned char)fd8; l.dc = (unsigned char)fdc;
    l.e0 = (unsigned char)fe0; l.e4 = (unsigned char)fe4; l.e8 = (unsigned char)fe8;
    s->WriteByte(&l.d0); s->WriteByte(&l.d4); s->WriteByte(&l.d8); s->WriteByte(&l.dc);
    s->WriteByte(&l.e0); s->WriteByte(&l.e4); s->WriteByte(&l.e8);
    l.w10 = f10; l.b0c = bc; l.b0d = bd; l.z = 0; l.wc4 = fc4;
    s->Write32(&l.w10); s->WriteBit(&l.b0c); s->WriteBit(&l.b0d); s->Write32(&l.z); s->Write32(&l.wc4);
    l.wc8 = fc8; s->Write32(&l.wc8);
    l.wcc = fcc; s->Write32(&l.wcc);
    l.vf8 = (unsigned char)ff8; s->WriteByte(&l.vf8);
    l.vfc = (unsigned char)ffc; s->WriteByte(&l.vfc);
    Serialize_EntryCountAndFields(s, &e108);
    Serialize_EntryCountAndFields(s, &e110);
    s->WriteBit(&ff4); s->WriteBit(&ff5); s->WriteBit(&ff6); s->WriteBit(&ff7);
    s->WriteBit(&f39); s->WriteBit(&f3a);
    l.x100 = f100; l.x104 = f104 != 0; l.x105 = f105 != 0; l.x106 = f106 != 0;
    s->WriteByte(&l.x100); s->WriteByte(&l.x104); s->WriteByte(&l.x105); s->WriteByte(&l.x106);
    s->End();
}
