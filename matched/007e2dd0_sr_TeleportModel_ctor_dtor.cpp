// STATUS: MATCH
// DOES: [Magic] Creates the settings of the Teleport magic (number 1) with their standard values.
// NAME: sr::Teleport::Model::Model
struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
    Pair& operator=(const Pair& o) { a = o.a; b = o.b; return *this; }
};
extern Pair g_pair;                              // 0x1277b08

struct F6 {
    float a, b; volatile float c, d, e, f;
    F6() : a(0.0f), b(0.0f), c(0.0f), d(0.0f), e(0.0f), f(0.0f) {}
};

namespace sr {
struct MagicModel {
    char pad_4[0xf4];
    MagicModel(int a);                           // 0x7e3c40
    virtual ~MagicModel();
};

struct TeleportModel : MagicModel {
    Pair p0;        // +0xf8
    Pair p1;        // +0x100
    Pair p2;        // +0x108
    float f110, f114, f118, f11c, f120;
    int pad124;
    Pair p3;        // +0x128
    Pair p4;        // +0x130
    Pair p5;        // +0x138
    Pair p6;        // +0x140
    int i148;
    F6 fz;          // +0x14c
    Pair p7;        // +0x164
    volatile float f16c, f170, f174, f178, f17c, f180;
    volatile bool b184;
    TeleportModel(int a);
    virtual ~TeleportModel();
};

// FUNCTION: 007e2dd0
TeleportModel::TeleportModel(int a) : MagicModel(a)
{
    f110 = 8.0f;
    f118 = 8.0f;
    f11c = 6.0f;
    f120 = 5.0f;
    f114 = 5.0f;
    i148 = 0;
    p5 = g_pair;
    b184 = false;
    fz.c = 0.5235988f;
    fz.d = 0.9599311f;
    fz.e = 0.5235988f;
    fz.f = 0.9599311f;
    f16c = 1.0f;
    f170 = 1.0f;
    f174 = 1.0f;
    f178 = 0.0f;
    f17c = 0.9f;
    f180 = 0.0f;
}
}
