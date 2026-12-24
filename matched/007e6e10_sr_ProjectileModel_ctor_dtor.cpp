// STATUS: MATCH
// DOES: [Weapons] Creates the settings of a projectile with their standard values.
// NAME: sr::Projectile::Model::Model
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
struct Block {
    int data[6];
    Block& operator=(const Block&);                   // 0xbc4a40
};
extern Block g_defaultBlock;                          // 0x1988f50
struct Vec3 {
    float x, y, z;
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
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
struct ProjectileModel : ObjectModel {
    Hd h338, h340, h348, h350, h358;
    Buffer buffer;
    Encoded f368;
    int pad36c;
    Block b370, b388, b3a0;
    Vec3 v3b8;
    float f3c4, f3c8, f3cc, f3d0;
    volatile float f3d4;
    float f3d8, f3dc, f3e0, f3e4, f3e8;
    int f3ec;
    void* ref;
    int f3f4;
    Encoded f3f8;
    bool b3fc, b3fd, b3fe, b3ff, b400, b401, b402, b403, b404;
    ProjectileModel(int);
    virtual ~ProjectileModel();
};

// FUNCTION: 007e6e10
ProjectileModel::ProjectileModel(int arg) : ObjectModel(arg)
{
    b370 = g_defaultBlock;
    b388 = g_defaultBlock;
    b3a0 = g_defaultBlock;
    f3d8 = 1000.0f;
    f3dc = 0.0f;
    h338 = g_nullHandle;
    h340 = g_nullHandle;
    h348 = g_nullHandle;
    h350 = g_nullHandle;
    f3e4 = -1.0f;
    b403 = false;
    f3e0 = 0.0f;
    b3fd = false;
    f3c4 = 0.0f;
    f3c8 = 1.0f;
    f3cc = 10.0f;
    f3d0 = 0.0f;
    f3d4 = 80.0f;
    b3fc = false;
    b3fe = true;
    v3b8.Set(0.0f, 0.0f, 1.0f);
    b3ff = true;
    flags |= 1;
    b400 = true;
    f3ec = 1;
    enabled = true;
    f3e8 = 10.0f;
    b401 = false;
    b402 = false;
    f3f4 = 2;
    ref = 0;
    b404 = false;
}
}
