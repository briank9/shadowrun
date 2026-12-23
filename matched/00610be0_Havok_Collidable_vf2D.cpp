// STATUS: MATCH
// DOES: [Objects] Puts an object at its interpolated position and rotation for the current game time, then continues with the base entity step.
extern const float g_two;                                 // 0xf1b194
struct Vec3 { float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Quat { float x, y, z, w;
    Quat() {}
    Quat(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; } };
struct __declspec(align(16)) Mat {
    float m[9];
    Vec3 pos;
    __forceinline void SetRot(const Quat& q) {
        float two = g_two;
        float xy = q.x * q.y;
        float zy = q.z * q.y;
        float zx = q.z * q.x;
        float wx = q.w * q.x;
        float wy = q.w * q.y;
        float wz = q.w * q.z;
        float ww = q.w * q.w;
        float xx = q.x * q.x;
        float yy = q.y * q.y;
        float zz = q.z * q.z;
        m[0] = xx + ww - yy - zz;
        m[3] = (xy - wz) * two;
        m[6] = (wy + zx) * two;
        m[1] = (wz + xy) * two;
        m[4] = ww - xx + yy - zz;
        m[7] = (zy - wx) * two;
        m[2] = (zx - wy) * two;
        m[5] = (wx + zy) * two;
        m[8] = ww - xx - yy + zz;
    }
};
struct PosCurve { Vec3 Eval(double t); };                 // 0xbc9290
struct RotCurve { Quat Eval(double t); };                 // 0xbc9ab0
struct GameClock { char pad_0[0x134]; unsigned timeMs; };
extern GameClock* g_clock;                                // 0x1279074

namespace Adept {
struct Entity {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void SetTransform(const Mat* m, int n);   // +0x94
    virtual Entity* Default();
    virtual void spare0(); virtual void spare1(); virtual void spare2(); virtual void spare3();
    virtual void spare4(); virtual void spare5(); virtual Entity* vf2D(void*, Entity*, int);
    virtual Entity* Resolve(Entity*, int);                 // +0xb8
};
}
namespace Havok {
struct Collidable : public Adept::Entity {
    char pad_4[0x84];
    bool m_interpolate;                                    // +0x88
    PosCurve* m_posCurve;                                  // +0x8c
    RotCurve* m_rotCurve;                                  // +0x90
    virtual Adept::Entity* vf2D(void* a, Adept::Entity* value, int options);
};

// FUNCTION: 00610be0
Adept::Entity* Collidable::vf2D(void* a, Adept::Entity* value, int options)
{
    if (options & 0x10) {
        value = Resolve(value, options);
        options &= ~0x10;
    }
    if (m_interpolate) {
        double t = (double)g_clock->timeMs / 1000.0;
        Mat mat;
        mat.pos = m_posCurve->Eval(t);
        mat.SetRot(m_rotCurve->Eval(t));
        SetTransform(&mat, 0);
    }
    return Entity::vf2D(a, value, options);
}
}
