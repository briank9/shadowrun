// STATUS: 94.4% improved from 93.9% via compound pin in Vec4::mul (diagonal 100%); left: cross #1 operand order and rotate y/z m[0]/m[1] order
// FLAGS: /O2 /Gy
#include <math.h>
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    __forceinline void operator=(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void rotate(const Vec4* m, const Vec4& v) {
        float a = v.x, b = v.y, c = v.z;
        x = m[0].x * a + m[1].x * b + m[2].x * c;
        y = m[0].y * a + m[1].y * b + m[2].y * c;
        z = m[0].z * a + m[1].z * b + m[2].z * c;
        w = 0.0f;
    }
    __forceinline void setMul(const Vec4& a, const Vec4& b) {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z;
    }
    __forceinline void mul(const Vec4& a) { { float& q = x; q *= a.x; } { float& q = y; q *= a.y; } { float& q = z; q *= a.z; } }
    __forceinline void add(const Vec4& a) { x += a.x; y += a.y; z += a.z; }

    __forceinline void scale(const Vec4& v, float t) {
        x = v.x*t; y = v.y*t; z = v.z*t; w = v.w*t;
    }
    __forceinline void sub(const Vec4& a, const Vec4& b) {
        x = a.x-b.x; y = a.y-b.y; z = a.z-b.z;
    }
    __forceinline void cross(const Vec4& a, const Vec4& b) {
        x = a.y*b.z - a.z*b.y;
        y = a.z*b.x - a.x*b.z;
        z = a.x*b.y - a.y*b.x;
        w = 0;
    }
    __forceinline float length() const {
        float d = x*x + y*y + z*z;
        return sqrtf(d);
    }
};

struct Body {
    unsigned char type, identity;
    char pad2[0x30 - 2];
    Vec4 invMasses;
    Vec4 center;
    Vec4 rotation[3];
};

struct PulleyQuery {
    Body* a;
    Body* b;
    Vec4 pivotA, pivotB;
    Vec4 directionA, directionB;
    Vec4 anchorA, anchorB;
    float length, leverage, factor, scale;
};
struct Jacobian {
    Vec4 linearA, linearB;
    Vec4 angularA, angularB;
    __forceinline float diagonal(const Body& a, const Body& b, float ratio) const {
        Vec4 t0, t1;
        t0.setMul(angularA, angularA);
        t1.setMul(angularB, angularB);
        t0.mul(a.invMasses);
        t1.mul(b.invMasses);
        t0.add(t1);
        float ratio2 = ratio * ratio;
        float linear = a.invMasses.w + b.invMasses.w * ratio2 + 1.1920928955078125e-07f;
        float angular = t0.x + t0.y + t0.z;
        return linear + angular;
    }
};

// FUNCTION: 00bea300
void Body_BuildPairJacobianBlock(const PulleyQuery& q, Jacobian& row)
{
    const Vec4& directionA = q.directionA;
    Vec4 scaled;
    scaled.scale(q.directionB, q.leverage);
    row.linearA = directionA;
    row.linearB = scaled;

    Vec4 armA, armB;
    armA.sub(q.pivotA, q.a->center);
    armB.sub(q.pivotB, q.b->center);
    Vec4 angular;
    angular.cross(armA, directionA);
    if (q.a->identity)
        row.angularA = angular;
    else
        row.angularA.rotate(q.a->rotation, angular);

    angular.cross(scaled, armB);
    if (q.b->identity)
        row.angularB = angular;
    else
        row.angularB.rotate(q.b->rotation, angular);

    row.angularA.w = q.scale / row.diagonal(*q.a, *q.b, q.leverage);
    Vec4 ropeA, ropeB;
    ropeA.sub(q.anchorA, q.pivotA);
    ropeB.sub(q.pivotB, q.anchorB);
    float total = ropeA.length() + ropeB.length() * q.leverage;
    float error = total - q.length;
    row.linearA.w = error * q.factor;
}
