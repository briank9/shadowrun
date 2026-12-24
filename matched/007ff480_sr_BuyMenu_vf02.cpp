// STATUS: MATCH
// DOES: [Economy] Saves the data of the buy screen: its texts and the three lists of goods with their scrambled prices.
// NAME: sr::BuyMenu::Save
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);   // 0x1c
};
struct Info { int a, b, c; int version; };
struct PairArray { void* p; int n; };
void Stream_WritePairArray(Stream* s, PairArray* a);
void Stream_WriteU32(Stream* s, void* p);

struct E12 { int a, b, c; };
struct V12 { int v[3]; };
struct E24 { double d; int a, b, c; int pad; };

struct Base {
    void vf02(Stream* s, Info* info);
};

struct BuyMenu : Base {
    char pad_0[0x40];
    V12* arr40; int n44;
    E12* arr48; int n4c;
    E24* arr50; int n54;
    int f58;
    PairArray pa5c;
    int u[0x1a];      // 0x64 .. 0xcc
    char pad_cc[4];
    double d_d0, d_d8, d_e0, d_e8, d_f0, d_f8;
    void vf02(Stream* s, Info* info);
};
#define U(o) ((char*)this + (o))

// FUNCTION: 007ff480
void BuyMenu::vf02(Stream* s, Info* info)
{
    int i;
    int n;
    Base::vf02(s, info);
    if (info->version <= 0) {
        Stream_WritePairArray(s, &pa5c);
        Stream_WriteU32(s, U(0x64));
        Stream_WriteU32(s, U(0x68));
        Stream_WriteU32(s, U(0x6c));
        Stream_WriteU32(s, U(0x70));
        Stream_WriteU32(s, U(0x74));
        Stream_WriteU32(s, U(0x78));
        Stream_WriteU32(s, U(0x9c));
        Stream_WriteU32(s, U(0x80));
        Stream_WriteU32(s, U(0x84));
        Stream_WriteU32(s, U(0x88));
        Stream_WriteU32(s, U(0x8c));
        Stream_WriteU32(s, U(0x90));
        Stream_WriteU32(s, U(0x94));
        Stream_WriteU32(s, U(0x98));
        Stream_WriteU32(s, U(0xa0));
        Stream_WriteU32(s, U(0xa4));
        Stream_WriteU32(s, U(0xa8));
        Stream_WriteU32(s, U(0xac));
        Stream_WriteU32(s, U(0xb0));
        Stream_WriteU32(s, U(0xb4));
        Stream_WriteU32(s, U(0xb8));
        Stream_WriteU32(s, U(0xbc));
        Stream_WriteU32(s, U(0xc0));
        Stream_WriteU32(s, U(0xc4));
        n = n44;
        s->Serialize(&n, 4);
        for (i = 0; i < n; i++) {
            const int& k = i;
            s->Serialize(&arr40[k].v[0], 4);
            s->Serialize(&arr40[k].v[1], 4);
            s->Serialize(&arr40[k].v[2], 4);
        }
        n = n4c;
        s->Serialize(&n, 4);
        for (i = 0; i < n; i++) {
            const int& k2 = i;
            s->Serialize(&arr48[k2].a, 4);
            s->Serialize(&arr48[k2].b, 4);
            s->Serialize(&arr48[k2].c, 4);
        }
        n = n54;
        s->Serialize(&n, 4);
        for (i = 0; i < n; i++) {
            s->Serialize(&arr50[i].d, 8);
            s->Serialize(&arr50[i].a, 4);
            s->Serialize(&arr50[i].b, 4);
            s->Serialize(&arr50[i].c, 4);
        }
        Stream_WriteU32(s, U(0x7c));
        s->Serialize(&d_d0, 8);
        s->Serialize(&d_d8, 8);
        s->Serialize(&d_e0, 8);
        s->Serialize(&d_e8, 8);
        s->Serialize(&d_f8, 8);
        s->Serialize(&d_f0, 8);
        s->Serialize(&f58, 4);
    }
}
