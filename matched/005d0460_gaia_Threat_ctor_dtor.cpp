// STATUS: MATCH
// DOES: [AI] Creates the note of an AI about a place, for example of a sound.
// NAME: gaia::Threat::Threat_FromPlace
struct RefTarget { char pad[0x4b4]; int refs; };
struct RefHolder {
    RefTarget* p;
    RefHolder() : p(0) {}
    ~RefHolder() { if (p) p->refs--; }
};

struct ClassHandle { int h; ClassHandle(int v); };
struct ViewDirection5f8db0 { char d[0x90]; ViewDirection5f8db0(); };
struct Z2 { int a, b; Z2() : a(0), b(0) {} };
struct Z1 { int a; Z1() : a(0) {} };
struct Flags4 { unsigned v; Flags4() { v &= ~0xfu; } };

extern const float g_zero;
extern const float g_one;

struct Vec3 { float x, y, z; Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };

struct Mat43 {
    float m[12];
    void Set(float o, float z, const Vec3& p) {
        m[0] = o; m[1] = z; m[2] = z;
        m[3] = z; m[4] = o; m[5] = z;
        m[6] = z; m[7] = z; m[8] = o;
        m[9] = p.x; m[10] = p.y; m[11] = p.z;
    }
};

struct Owner { char pad[0x30]; double time; };

namespace gaia {
struct Threat {
    virtual ~Threat();
    char pad_4[0xc];
    Z2 z_14;
    Z1 z_1c;
    char pad_20[0x60];
    Mat43 m80;
    Mat43 mb0;
    Mat43 me0;
    Mat43 m110;
    ClassHandle h_140;
    ClassHandle h_144;
    char pad_148;
    bool f149;
    char pad_14a[0x26];
    ViewDirection5f8db0 t0;
    ViewDirection5f8db0 t1;
    ViewDirection5f8db0 t2;
    ViewDirection5f8db0 t3;
    ViewDirection5f8db0 t4;
    char pad_440[4];
    bool f444;
    char pad_445[2];
    bool f447;
    char pad_448[0x10];
    float f458;
    float f45c;
    char pad_460[0x10];
    Flags4 f_470;
    char pad_474[0x34];
    double f4a8;
    int f4b0;
    char pad_4b4[0x14];
    RefHolder ref_4c8;
    char pad_4cc[2];
    bool f4ce;

    Threat(Owner* a, const Vec3* pos, const ClassHandle* h, float r, int g);
    void Init(Owner* a);
};

// FUNCTION: 005d0460
Threat::Threat(Owner* a, const Vec3* pos, const ClassHandle* h, float r, int g)
    : h_140(0xff), h_144(0xff)
{
    Init(a);
    h_144 = *h;
    f458 = r;
    f45c = r;
    float z = g_zero;
    float o = g_one;
    __declspec(align(16)) Vec3 p = *pos;
    me0.Set(o, z, p);
    m80.Set(o, z, p);
    m110.Set(o, z, p);
    mb0.Set(o, z, p);
    f444 = true;
    f4a8 = a->time;
    f149 = true;
    f4b0 = g;
    f4ce = false;
    f447 = false;
}
}
