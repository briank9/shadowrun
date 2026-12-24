// STATUS: MATCH
// DOES: [Weapons] Creates the settings of a weapon with their standard values.
// NAME: sr::Weapon::Model::Model
struct Hd {
    unsigned lo, hi;
    Hd() : lo(0), hi(0) {}
    Hd& operator=(const Hd& o) { lo = o.lo; hi = o.hi; return *this; }
};
extern Hd g_nullHandle;                               // 0x1277b08
struct Buffer {
    void* ptr;
    int size;
    Buffer() : ptr(0), size(0) {}
    ~Buffer();
};
struct Encoded {
    unsigned bits;
    void Store(unsigned);                             // 0x4ea950
    Encoded() { Store(0); }
    ~Encoded();                                       // 0x4eaa00
};
struct Vec3 {
    float x, y, z;
    Vec3() : x(0), y(0), z(0) {}
};
struct Range {
    float lo, hi;
    Range() : lo(0.1f), hi(0.1f) {}
};
struct Params {
    float a, b, c, d, e, f, g, h, i, j;
    Params() : a(0), b(0), c(0), d(0), e(0), f(0), g(0), h(0), i(0), j(0) {}
};
namespace sr {
struct ObjectModel {
    ObjectModel(int);                                 // 0x7f43b0
    virtual ~ObjectModel();
    char pad04[0x58 - 4];
    volatile unsigned flags;
    char pad5c[0x81 - 0x5c];
    bool enabled;
    char pad82[0x338 - 0x82];
};
struct WeaponModel : ObjectModel {
    Buffer buffer;
    Encoded f340;
    bool b344, b345, b346, b347, b348, b349, b34a, b34b;
    bool b34c, b34d, b34e, b34f;
    int f350, f354, f358, f35c, f360, f364, f368, f36c;
    Range f370;
    float f378, f37c, f380;
    int f384, f388, f38c, f390, f394;
    Hd h398;
    int f3a0;
    float f3a4, f3a8, f3ac, f3b0, f3b4, f3b8, f3bc, f3c0, f3c4, f3c8;
    Vec3 v3cc, v3d8, v3e4, v3f0;
    float f3fc, f400, f404, f408, f40c, f410;
    int f414, f418, f41c, f420, f424, f428;
    float f42c, f430, f434;
    int f438;
    float f43c, f440, f444, f448, f44c, f450;
    int f454;
    Hd h458, h460, h468, h470, h478, h480, h488, h490, h498;
    Hd h4a0, h4a8, h4b0, h4b8, h4c0;
    int f4c8;
    bool b4cc, b4cd, b4ce, b4cf, b4d0;
    float f4d4, f4d8, f4dc, f4e0, f4e4;
    Hd h4e8, h4f0, h4f8;
    float f500, f504, f508;
    int f50c, f510, f514;
    Hd h518, h520, h528, h530, h538, h540;
    char pad548[0x558 - 0x548];
    float f558, f55c;
    Params p;
    Hd h588, h590;
    int f598, f59c, f5a0, f5a4, f5a8;
    Hd h5ac, h5b4;
    int f5bc, f5c0, f5c4, f5c8;
    Hd h5cc, h5d4;
    int f5dc, f5e0, f5e4, f5e8, f5ec, f5f0;
    WeaponModel(int);
    virtual ~WeaponModel();
};

// FUNCTION: 007e7b60
WeaponModel::WeaponModel(int arg) : ObjectModel(arg)
{
    h4b0 = g_nullHandle;
    h4b8 = g_nullHandle;
    h398 = g_nullHandle;
    h458 = g_nullHandle;
    h460 = g_nullHandle;
    h468 = g_nullHandle;
    h470 = g_nullHandle;
    h478 = g_nullHandle;
    f354 = 0;
    f358 = 0;
    f35c = 0;
    f360 = 0;
    f364 = 0;
    f368 = 2;
    f3ac = 0.02617994f;
    f3b0 = 20.0f;
    f3b4 = 3.0f;
    f3b8 = 2.0f;
    f3bc = 0.05235988f;
    f3c0 = 20.0f;
    f3c4 = 2.0f;
    f3c8 = 2.0f;
    h480 = g_nullHandle;
    f36c = 0;
    f378 = 0;
    f37c = 0;
    f380 = 0;
    f388 = 1;
    f38c = 0;
    f3a0 = 1;
    f438 = 1;
    b345 = true;
    f390 = 0;
    f3a4 = 1.0f;
    f3a8 = 1.0f;
    b346 = false;
    f3fc = 50.0f;
    f400 = -100.0f;
    f410 = -10.0f;
    f408 = -100.0f;
    f430 = 0.6f;
    f404 = -50.0f;
    f434 = 0.6f;
    f40c = 0.0f;
    f4d4 = 0.0f;
    f4d8 = 0.0f;
    f4dc = 0.5f;
    h518 = g_nullHandle;
    h520 = g_nullHandle;
    h528 = g_nullHandle;
    b34d = true;
    b34f = true;
    b4cc = false;
    b4cd = false;
    b4ce = false;
    f4e0 = 1.04719758f;
    f4e4 = 5.0f;
    b34e = false;
    b4d0 = false;
    h4c0 = g_nullHandle;
    flags |= 1;
    flags |= 4;
    f4c8 = 0;
    f414 = 0;
    f420 = 0;
    f424 = 0;
    f418 = 0;
    f41c = 0;
    f428 = 0;
    f500 = 0;
    f504 = 0;
    h530 = g_nullHandle;
    h538 = g_nullHandle;
    h540 = g_nullHandle;
    f50c = -1;
    f510 = -1;
    f514 = -1;
    f508 = 0;
    f598 = -1;
    f59c = -1;
    f5a0 = -1;
    f5a4 = -1;
    f5a8 = -1;
    f5bc = -1;
    f5c0 = -1;
    f5c4 = -1;
    f5c8 = -1;
    f5dc = -1;
    f5e0 = -1;
    f5e4 = -1;
    f5e8 = -1;
    f5ec = -1;
    b4cf = false;
    f5f0 = 0;
    p.c = 20.0f;
    p.d = 100.0f;
    p.e = 0.25f;
    p.f = 0.5f;
    p.g = 0.75f;
    p.h = 0.75f;
    p.i = 0.1f;
    p.j = 0.25f;
    f558 = 8.0f;
    b347 = false;
    h4a0 = g_nullHandle;
    h4a8 = g_nullHandle;
    b348 = true;
    b349 = false;
    f43c = 1.0f;
    b34a = false;
    f440 = 1.0f;
    b34b = false;
    f448 = 1.0f;
    b34c = false;
    f44c = 1.0f;
    f444 = 1.0f;
    f450 = 1.0f;
    f42c = 0.2f;
    f384 = 4;
    enabled = true;
}
}
