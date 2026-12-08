// STATUS: 63.0% float constant loads not interleaved xmm0/xmm1 as in original (likely LTCG scheduling; same issue as 005cc9f0); 9.0 hoisted to xmm1
struct Base {
    char pad_4[8];
    Base(int a);            // 0x46e410
    virtual ~Base();
};

extern float g_mapScale;    // 0x10f41b0

struct Props {
    float f0c, f10, f14, f18, f1c, f20, f24, f28, f2c, f30;
    float f34, f38, f3c, f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64;
    Props() {
    f4c = 1.9f;
    f50 = 8.0f;
    f54 = 64.0f;
    f0c = 0.0f;
    f10 = 0.0f;
    f14 = 0.0f;
    f18 = 0.0f;
    f1c = 0.0f;
    f20 = 0.0f;
    f24 = 0.0f;
    f28 = 0.0f;
    f2c = 0.0f;
    f30 = 0.0f;
    f58 = 6.5f;
    f44 = 2.0f;
    f60 = 7.0f;
    f48 = 12.0f;
    f64 = 9.0f;
    f34 = 12.0f;
    f38 = 0.1f;
    f3c = 10.0f;
    f5c = g_mapScale / 10.0;
    f40 = 3.0f;
    }
};

namespace gaia {
struct gaiaMapProperties : Base {
    Props p;
    gaiaMapProperties(int a);
    virtual ~gaiaMapProperties();
};

// FUNCTION: 0058af10
gaiaMapProperties::gaiaMapProperties(int a) : Base(a) {
}
}
