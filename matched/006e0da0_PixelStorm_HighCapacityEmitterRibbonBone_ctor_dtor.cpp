// STATUS: MATCH
// DOES: [Particles] Creates the settings of an emitter that draws ribbons between two bones, for very many particles.
// NAME: PixelStorm::HighCapacityEmitterRibbonBone::HighCapacityEmitterRibbonBone
extern float g_one;
namespace PixelStorm {
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& DefVec() { static Vec3 v(g_one, g_one, g_one); return v; }

struct Range { Vec3 lo, hi; Range() {} Range(const Vec3& l, const Vec3& h) { hi = h; lo = l; } };
struct EmitterBoneBase {
    char pad_4[0x3c];
    Range r;
    EmitterBoneBase(int x);
    virtual ~EmitterBoneBase();
};

template<class T> struct Array {
    T* data; int capacity;
    Array() : data(0), capacity(0) {}
};

struct HighCapacityEmitterRibbonBone : EmitterBoneBase {
    Array<int> field_58;
    Array<int> field_60;
    HighCapacityEmitterRibbonBone(int x);
};

// FUNCTION: 006e0da0
HighCapacityEmitterRibbonBone::HighCapacityEmitterRibbonBone(int x) : EmitterBoneBase(x) {
    r = Range(DefVec(), DefVec());
}
}
