// STATUS: MATCH
// DOES: [Magic] Creates the settings of the grapple tech (number 17) with their standard values.
// NAME: sr::Grapple::Model::Model
struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
    Pair& operator=(const Pair& other) {
        a = other.a;
        b = other.b;
        return *this;
    }
};
extern Pair g_pair;  // 0x1277b08

struct Buffer {
    void* data;
    unsigned size;
    Buffer() : data(0), size(0) {}
};

namespace sr {
struct TechModel {
    char pad_4[0xb4];
    TechModel(int);
    virtual ~TechModel();
};

struct GrappleModel : TechModel {
    Pair p_b8;
    float fc0, fc4, fc8, fcc, fd0, fd4, fd8;
    float v_dc[3];
    Pair p_e8, p_f0, p_f8, p_100, p_108, p_110;
    Pair p_118, p_120, p_128, p_130, p_138;
    Buffer buf_140, buf_148;
    GrappleModel(int);
    virtual ~GrappleModel();
};

// FUNCTION: 007e2220
GrappleModel::GrappleModel(int a) : TechModel(a)
{
    p_b8 = g_pair;
    fc0 = 0.5f;
    fc4 = 45.0f;
    fc8 = 30.0f;
    fcc = 24.0f;
    fd0 = 12.0f;
    fd4 = 10.0f;
    fd8 = 1.0f;
    v_dc[0] = 0.4f;
    v_dc[1] = 0.4f;
    v_dc[2] = 0.4f;
    p_e8 = g_pair;
    p_f0 = g_pair;
    p_f8 = g_pair;
    p_100 = g_pair;
    p_108 = g_pair;
    p_110 = g_pair;
    p_118 = g_pair;
    p_120 = g_pair;
    p_128 = g_pair;
    p_130 = g_pair;
    p_138 = g_pair;
}
}
