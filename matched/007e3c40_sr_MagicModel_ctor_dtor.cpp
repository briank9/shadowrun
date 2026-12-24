// STATUS: MATCH
// DOES: [Magic] Creates the settings of any magic with their standard values.
// NAME: sr::Magic::Model::Model
struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
    Pair& operator=(const Pair& o) { a = o.a; b = o.b; return *this; }
};
extern Pair g_pair;                              // 0x1277b08

struct FloatVal {
    float v;
    FloatVal() {}
    FloatVal(float x) : v(x) {}
};

namespace sr {
struct EquipmentModel {
    char pad_4[0x74];
    EquipmentModel(int a);                       // 0x7e4c60
    virtual ~EquipmentModel();
};

struct MagicModel : EquipmentModel {
    int f78;
    int f7c;
    float f80;
    int f84;
    float f88, f8c;
    int f90;
    char f94;
    float f98, f9c;
    int fa0, fa4;
    Pair pa8, pb0, pb8, pc0, pc8, pd0, pd8, pe0, pe8, pf0;
    char pad_f8[0x10];
    MagicModel(int a);
    virtual ~MagicModel();
};


// FUNCTION: 007e3c40
MagicModel::MagicModel(int a) : EquipmentModel(a)
{
    float t = 0.0f;
    f88 = 0.5f;
    f8c = 0.5f;
    f84 = 0;
    f78 = 1;
    f80 = 0.0f;
    f7c = *(int*)&t;
    t = 1.0f;
    f90 = *(int*)&t;
    pa8 = g_pair;
    pb0 = g_pair;
    pb8 = g_pair;
    pc0 = g_pair;
    pc8 = g_pair;
    pd8 = g_pair;
    pd0 = g_pair;
    pe0 = g_pair;
    f94 = 0;
    fa0 = 0;
    fa4 = 0;
    f98 = 0.0f;
    f9c = 0.0f;
}
}
