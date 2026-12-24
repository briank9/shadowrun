// STATUS: MATCH
// DOES: [Loading] Loads the common part of an object: its marks and its place.
// NAME: Elemental::Element::Load
struct Table;
extern Table* DAT_012799bc;
extern const float g_zero;
extern const float g_one;
extern void* g_modeTable[4];

struct Id {
    unsigned v;
    Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(); virtual void s4(); virtual void s5();
    virtual Stream& Read(void* dst, unsigned n);   // +0x18
};
struct Ctx { char pad_0[0xc]; int count; };

struct Mat3x4 {
    float m[12];
    void CopyFromBlock(const float* src);   // 0x00514b80
};
struct __declspec(align(16)) AMat {
    float m[12];
    AMat() {
        m[0] = g_one;  m[1] = g_zero;  m[2] = g_zero;
        m[3] = g_zero; m[4] = g_one;   m[5] = g_zero;
        m[6] = g_zero; m[7] = g_zero;  m[8] = g_one;
        m[9] = g_zero; m[10] = g_zero; m[11] = g_zero;
    }
};
float* Mat3x4_GetIdentitySingleton();       // 0x005451f0

struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15();
    virtual void SetTransform(const AMat& m);   // +0x58
    int pad_4[2];
    int f0c;            // +0x0c
    int f10;            // +0x10
    char pad_14[0x40 - 0x14];
    float f40[12];      // +0x40
    void* f70;          // +0x70
    char pad_74[0x84 - 0x74];
    unsigned f84;       // +0x84
    char pad_88[0x90 - 0x88];
    Mat3x4 m90;         // +0x90
    void Base01(Stream* s, const Id& id, Ctx* c);   // 0x0046d8a0
    void Load(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 00545280
void Obj::Load(Stream* s, const Id& id, Ctx* c)
{
    Base01(s, Id(id, DAT_012799bc), c);
    if (c->count <= 0) {
        { int& q = f10; q = 0; }
        f0c = 0;
        SetTransform(AMat());
        unsigned* fl = &f84;
        s->Read(fl, 4);
        if (!(*fl & 1))
            s->Read(&m90, 0x30);
        else
            m90.CopyFromBlock(Mat3x4_GetIdentitySingleton());
        s->Read(f40, 0x30);
        *fl |= 2;
        f70 = g_modeTable[(*fl >> 3) & 3];
    }
}
