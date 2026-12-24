// STATUS: MATCH
// DOES: [AI] Creates the object that holds the commands of an AI for its character.
// NAME: gaia::AIEntity::AIEntity
extern const float g_zero, g_one;

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float f) : x(f), y(f), z(f) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    template<int Tag> static const Vec3& Zero() { static Vec3 v(g_zero); return v; }
};

struct Mat43 {
    float m[12];
    __forceinline void Identity() {
        __declspec(align(16)) float z = g_zero;
        float o = g_one;
        m[0] = o; m[1] = z; m[2] = z;
        m[3] = z; m[4] = o; m[5] = z;
        m[6] = z; m[7] = z; m[8] = o;
        m[9] = z; m[10] = z; m[11] = z;
    }
};

struct ClassHandle { int value; ClassHandle(int); };    // 0x4e8df0

namespace gaia {
#pragma pack(push, 4)
struct AIEntity {
    virtual ~AIEntity();
    char pad4[0xc];
    struct Id { int id; Id() : id(0) {} } id;
    void* owner;
    bool enabled;
    float f1c, f20, f24, f28, f2c, f30;
    char pad34[12];
    Mat43 current, previous, mA0, mD0;
    Vec3 v100, v10c, v118, v124;
    int pad130;
    ClassHandle h134;
    float f138, f13c, f140, f144, f148, f14c;
    Vec3 v150, v15c;
    bool flags168[14];
    int field178;
    bool flags17c[5];
    float scale;
    char pad188[8];
    bool flags190[12];
    Vec3 v19c, v1a8, v1b4;
    int pad1c0;
    ClassHandle h1c4;
    double time;
    AIEntity(void*);
};

#pragma pack(pop)

// FUNCTION: 005f4df0
AIEntity::AIEntity(void* p) : h134(0xff), h1c4(0xff)
{
    enabled = false;
    flags168[0] = false;
    f1c = 0.0f; f20 = 0.0f; f24 = 0.0f; f28 = 0.0f;
    owner = p;
    time = 0.0;
    current.Identity();
    previous.Identity();
    mA0.Identity();
    mD0.Identity();
    v100 = Vec3::Zero<0>();
    v10c = Vec3::Zero<0>();
    v118 = Vec3::Zero<0>();
    v124 = Vec3::Zero<1>();
    v1a8 = Vec3::Zero<2>();
    f2c = 0.0f; f30 = 0.0f;
    f138 = 0.0f; f13c = 0.0f;
    flags190[3] = false; flags190[4] = false;
    f140 = 0.0f; f144 = 0.0f; f148 = 0.0f; f14c = 0.0f;
    v1b4 = Vec3::Zero<0>();
    v150 = Vec3::Zero<3>();
    v15c = Vec3::Zero<2>();
    flags190[1] = false; flags190[2] = false;
    flags168[1] = false; flags190[9] = false; flags190[5] = false;
    v19c = Vec3::Zero<0>();
    flags190[6] = false; flags190[7] = false;
    flags168[3] = false; flags168[4] = false; flags168[5] = false;
    flags168[6] = false; flags168[7] = false; flags168[8] = false;
    flags168[9] = false; flags168[10] = false; flags168[12] = false;
    flags168[11] = false; flags168[13] = false;
    flags190[0] = false; flags190[8] = false; flags190[10] = false;
    field178 = 0;
    flags17c[0] = false; flags17c[1] = false;
    flags17c[2] = false; flags190[11] = false;
    flags17c[3] = false; flags17c[4] = false;
    scale = 1.0f;
}
}
