// STATUS: 77.1% only float-constant scheduling differs: original preloads 15.2f into xmm1 inside the zero run (and 1.0f before the c8 store); ours loads 15.2f into xmm0 just before its store
struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
    Pair& operator=(const Pair& o) { a = o.a; b = o.b; return *this; }
};
extern Pair g_pair;                              // 0x1277b08

struct TableRef {
    unsigned h;
    TableRef() : h(0) {}
    ~TableRef();            // 0x40155f
};
struct FovRange {
    float dist, rate;
    FovRange() : dist(100.0f), rate(0.022727273f) {}
};

namespace sr {
struct TechModel {
    char pad_4[0xb4];
    TechModel(int a);                            // 0x7e4500
    virtual ~TechModel();
};

struct VisionModel : TechModel {
    float fb8, fbc;
    FovRange fov;   // +0xc0
    float fc8, fcc, fd0, fd4, fd8, fdc;
    Pair p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10;  // +0xe0
    TableRef r0, r1, r2, r3, r4, r5, r6, r7, r8, r9;   // +0x138
    float f160, f164;
    VisionModel(int a);
    virtual ~VisionModel();
};

// FUNCTION: 007e0d20
VisionModel::VisionModel(int a) : TechModel(a)
{
    fb8 = 75.0f;
    fbc = 76.0f;
    fcc = 76.0f;
    fd0 = 228.0f;
    fc8 = 15.2f;
    p0 = g_pair;
    f160 = 1.0f;
    f164 = 0.1f;
    fd8 = 25.0f;
    fdc = 0.3f;
}
}
