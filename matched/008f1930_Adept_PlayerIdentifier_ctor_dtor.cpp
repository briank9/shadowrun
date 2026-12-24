// STATUS: MATCH
// DOES: [Camera] Creates the camera control of a player.
// NAME: sr::CameraManager::CameraManager
#include <math.h>

struct RcWStr {
    wchar_t* p;
    RcWStr() : p(0) {}
    ~RcWStr();
    RcWStr& operator=(const wchar_t*);
};
struct Color { unsigned value; Color(int); };
struct Id8 { int lo, hi; Id8() : lo(0), hi(0) {} };
extern const Id8 g_nullId;
extern const float g_zero;

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float v) : x(v), y(v), z(v) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Zero() { static Vec3 zero(g_zero); return zero; }
};
struct Motion {
    Vec3 a, b;
    int pad18[3];
    float f24, f28, dt;
    Motion();
};

namespace Adept {
struct Base {
    int f4, f8;
    Base(int);
    virtual ~Base();
};
struct UserIdentifier {
    char name[64];
    int pad44;
    unsigned lo, hi;
    UserIdentifier() : lo(0), hi(0x80000000) {}
};
struct NamedIdentifier : UserIdentifier {
    virtual void Format();
    NamedIdentifier() { name[0] = 0; }
};
struct PlayerIdentifier : NamedIdentifier {
    virtual void Format();
};
}

namespace sr {
struct CameraManager : Adept::Base {
    int fc, f10, pad14;
    Adept::PlayerIdentifier player;
    bool flag68;
    float f6c, f70, minPitch;
    volatile float maxPitch;
    char pad7c[0x30];
    Vec3 direction, defaultDirection, offset;
    volatile bool dirty;
    bool flagd1, flagd2, flagd3;
    int fd4, fd8;
    Vec3 vdc, ve8;
    bool flagf4;
    RcWStr name;
    Color color;
    int f100;
    bool flag104, flag105, flag106, flag107;
    struct Bounds {
        bool enabled;
        float low, high;
        Bounds() { low = 0.0f; high = 0.0f; enabled = true; }
    } bounds;
    int pad114[3];
    float f120;
    bool flag124;
    volatile float f128;
    int f12c, f130, pad134;
    Id8 idA, idB;
    float f148;
    int f14c, f150;
    float f154;
    volatile float f158;
    int f15c, f160;
    Motion motion;
    int pad194;
    float f198, f19c, f1a0, f1a4, f1a8, f1ac, f1b0, f1b4, f1b8, f1bc;
    RcWStr targetName;
    CameraManager(int id);
    virtual ~CameraManager();
};

// FUNCTION: 008f1930
CameraManager::CameraManager(int id)
    : Base(id), fc(0), f10(0), color(0xff), f100(0)
{
    f148 = 0.0f;
    maxPitch = 1.57079637f;
    minPitch = -1.57079637f;
    f6c = 0.0f;
    f70 = 0.0f;
    defaultDirection.x = 0.0f;
    defaultDirection.y = 0.0f;
    defaultDirection.z = -1.0f;
    offset.x = 0.25f;
    offset.y = 0.0f;
    offset.z = -3.0f;
    dirty = true;
    flagd1 = false;
    flagd3 = false;
    name = L"";
    flagf4 = false;
    flag105 = false;
    flag106 = false;
    vdc = Vec3::Zero();
    ve8 = Vec3::Zero();
    targetName = L"";
    f120 = 0.25f;
    flagd2 = true;
    direction = defaultDirection;
    f10 = 0;
    f128 = 1.0f;
    fd8 = 0;
    fd4 = 0;
    flag124 = false;
    f12c = 0;
    f130 = 0;
    f14c = 0;
    f150 = 0;
    idA = g_nullId;
    idB = g_nullId;
    f158 = 1.0f;
    f154 = 0.0f;
    f198 = 0.3f;
    f19c = 0.5f;
    f1a0 = 4.0f;
    f1a4 = 4.0f;
    f1a8 = 30.0f;
    f1ac = 2.0f * sqrtf(f1a8);
    f1b0 = 15.0f;
    f1b4 = 2.0f * sqrtf(f1b0);
    f1b8 = 5.0f;
    f15c = 0;
    f160 = 3;
    f1bc = 0.0f;
    flag68 = false;
    motion.dt = 1.0f / 60.0f;
}
}
