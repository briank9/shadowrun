// STATUS: MATCH
// DOES: [Magic] Creates the settings of the Summon magic (number 0) with their standard values.
// NAME: sr::Minion::Model::Model
struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
    Pair& operator=(const Pair& o) { a = o.a; b = o.b; return *this; }
};
extern Pair g_pair;                              // 0x1277b08

namespace sr {
struct MagicModel {
    char pad_4[0xf4];
    MagicModel(int a);                           // 0x7e3c40
    virtual ~MagicModel();
};

struct MinionModel : MagicModel {
    Pair p0;        // +0xf8
    Pair p1;        // +0x100
    volatile float f108, f10c, f110, f114;
    Pair p2;        // +0x118
    Pair p3;        // +0x120
    Pair p4;        // +0x128
    MinionModel(int a);
    virtual ~MinionModel();
};

// FUNCTION: 007e3770
MinionModel::MinionModel(int a) : MagicModel(a)
{
    p0 = g_pair;
    p1 = g_pair;
    p2 = g_pair;
    f108 = 5.0f;
    f10c = -1.0f;
    f110 = 0.0f;
    f114 = 2.0f;
    p3 = g_pair;
    p4 = g_pair;
}
}
