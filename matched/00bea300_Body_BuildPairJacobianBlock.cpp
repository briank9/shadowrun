// STATUS: MATCH
// (retry2_2568: fixed rotate z typo m[1].z->m[2].z; x87 order via staged sinks: per-site rotate copies, dummy refs, *J_(&directionA)/*J_(&scaled) copies; all knobs needed)
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds a solver row for a pulley: a direction and a point for each body, where the second one counts by a ratio, and the strength.
// NAME: hkSolver_BuildPulleyRow
#include <math.h>
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void rotA(const Vec4* m, const Vec4& v) {
        
        x = m[0].x * v.x + m[1].x * v.y + m[2].x * v.z; y = m[0].y * v.x + m[1].y * v.y + m[2].y * v.z; z = m[0].z * v.x + m[1].z * v.y + m[2].z * v.z; w = 0.0f;
    }
    __forceinline void rotB(const Vec4* m, const Vec4& v) {
        
        float a = v.x, b = v.y, c = v.z; x = m[0].x * a + m[1].x * b + m[2].x * c; y = m[0].y * a + m[1].y * b + m[2].y * c; z = m[0].z * a + m[1].z * b + m[2].z * c; w = 0.0f;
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
    __forceinline void cross1(const Vec4& a, const Vec4& b) {
        
        const float nx = a.y*b.z - a.z*b.y; const float ny = a.z*b.x - a.x*b.z; const float nz = a.x*b.y - a.y*b.x; x = nx; y = ny; z = nz; w = 0;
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
    row.linearA = *J_(&directionA);
    row.linearB = *J_(&scaled);
    
    Vec4 armA, armB;
    armA.sub(q.pivotA, q.a->center);
    armB.sub(q.pivotB, q.b->center);
    
    Vec4 angular;
    angular.cross1(armA, directionA);
    
    if (q.a->identity)
        row.angularA = angular;
    else
        row.angularA.rotA(q.a->rotation, angular);
     angular.y = angular.y;
    angular.cross(scaled, armB);
    const float& dp5_0 = q.directionA.x; const float& dp5_1 = q.pivotA.x; const float& dp5_2 = q.a->center.x; const float& dp5_3 = q.pivotA.x; const float& dp5_4 = q.pivotA.x; const float& dp5_5 = q.leverage;
    if (q.b->identity)
        row.angularB = angular;
    else
        row.angularB.rotB(q.b->rotation, angular);
    
    row.angularA.w = q.scale / row.diagonal(*q.a, *q.b, q.leverage);
    Vec4 ropeA, ropeB;
    ropeA.sub(q.anchorA, q.pivotA);
    ropeB.sub(q.pivotB, q.anchorB);
    float total = ropeA.length() + ropeB.length() * q.leverage;
    float error = total - q.length;
    row.linearA.w = error * q.factor;
}
