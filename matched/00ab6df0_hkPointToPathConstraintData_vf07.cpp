// STATUS: 98.5% only the register width of `min` in calculatePerpendicularVector differs (dl/movzx eax vs edx, 6 instructions). With the stock `int min` SP1 emits lea ecx,[edx+1]/lea edx,[ecx+1] where the original has mov ecx,1/mov edx,1 (VS2005 RTM signature, as in 00aba4d0 and 00abaf40): try `int min` + `// COMPILER: RTM` (not installed here, untested)
// NAME: hkPointToPathConstraintData::vf07 (buildJacobian)
// FLAGS: /O2 /Gy
// hkPointToPathConstraintData::buildJacobian (Havok 4.5)
#include <math.h>
typedef float hkReal;
namespace hkMath {
    inline hkReal fabs(hkReal r) { return fabsf(r); }
}
struct hkTransform;
struct hkRotation;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    void setZero4() { x = y = z = w = 0.0f; }
    void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) {
        x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w;
    }
    hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline hkReal lengthInverse3() const {
        hkReal l2 = lengthSquared3();
        hkReal q;
        if (l2 != 0.0f) q = 1.0f / (hkReal)sqrt(l2);
        else q = 0.0f;
        return q;
    }
    __forceinline void normalize3() {
        mul4(lengthInverse3());
    }
    void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
    void setTransformedPos(const hkTransform& t, const hkVector4& v);          // 0xb3bfa0
    void setTransformedInversePos(const hkTransform& t, const hkVector4& v);   // 0xb3c030
    void setRotatedDir(const hkTransform& r, const hkVector4& v);              // 0xb3c0c0
};
struct hkRotation { hkVector4 col[3]; };
struct hkTransform {
    hkRotation rot;
    hkVector4 trans;
    const hkVector4& getColumn(int i) const { return (&rot.col[0])[i]; }
    const hkVector4& getTranslation() const { return trans; }
    void setMul(const hkTransform& a, const hkTransform& b);                   // 0xb3cf00
};

__forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
{
    unsigned char min = 0;   // stock Havok: int (see STATUS)
    int ok1 = 1;
    int ok2 = 2;

    hkReal a0 = hkMath::fabs(vectorIn(0));
    hkReal a1 = hkMath::fabs(vectorIn(1));
    hkReal a2 = hkMath::fabs(vectorIn(2));

    if (a1 < a0) {
        ok1 = 0;
        min = 1;
        a0 = a1;
    }
    if (a2 < a0) {
        ok2 = min;
        min = 2;
    }
    biVectorOut.setZero4();
    biVectorOut(ok1) = vectorIn(ok2);
    biVectorOut(ok2) = -vectorIn(ok1);
}

struct hkBool { char m_bool; };

struct hkParametricCurve {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual hkReal getNearestPoint(hkReal hint, const hkVector4& point, hkVector4& pointOnCurve);  // 0x0c
    virtual void getTangent(hkReal t, hkVector4& tangent);                                         // 0x10
    virtual hkReal getStart();                                                                     // 0x14
    virtual hkReal getEnd();                                                                       // 0x18
    virtual hkReal getLengthFromStart(hkReal t);                                                   // 0x1c
    virtual void getBinormal(hkReal t, hkVector4& up);                                             // 0x20
    virtual hkBool isClosedLoop();                                                                 // 0x24
};

struct Runtime {
    char m_solverResults[0x38];
    hkReal m_parametricPosition;
};
struct hkConstraintQueryIn {
    char pad0[0x38];
    const hkTransform* m_transformA;
    const hkTransform* m_transformB;
    char pad1[0x0c];
    Runtime* m_constraintRuntime;
};
struct hkConstraintQueryOut;

struct FrictionInfo {
    hkVector4 m_pivot;
    hkVector4 m_constrainedDofW;
    hkReal m_maxFrictionForce;
    void* m_lastSolverResults;
};
struct LinearInfo {
    hkVector4 m_pivotA;
    hkVector4 m_pivotB;
    hkVector4 m_constrainedDofW;
};
struct AngularInfo {
    hkVector4 m_constrainedDofW;
    hkVector4 m_perp1;   // 0x10 (names of these two are guesses)
    hkVector4 m_perp0;   // 0x20
};
struct LimitInfo {
    hkVector4 m_pivotA;
    hkVector4 m_pivotB;
    hkVector4 m_constrainedDofW;
    hkReal m_min;
    hkReal m_max;
};
void hkBeginConstraints(const hkConstraintQueryIn& in, hkConstraintQueryOut& out, void* results, int n);     // 0xbe5e70
void hkLinearFriction(const FrictionInfo& info, const hkConstraintQueryIn& in, hkConstraintQueryOut& out);   // 0xbdfa30
void hk1dLinearBilateral(const LinearInfo& info, const hkConstraintQueryIn& in, hkConstraintQueryOut& out);  // 0xbdfd20
void hk1dAngularBilateral(const AngularInfo& info, const hkConstraintQueryIn& in, hkConstraintQueryOut& out);// 0xbdf540
void hkLinearLimits(const LimitInfo& info, const hkConstraintQueryIn& in, hkConstraintQueryOut& out);        // 0xbe0c60

struct hkPointToPathConstraintData {
    char pad0[0x18];
    hkParametricCurve* m_path;            // 0x18
    hkReal m_maxFrictionForce;            // 0x1c
    signed char m_angularConstrainedDOF;  // 0x20
    char pad1[0x0f];
    hkTransform m_transform_OS_KS[2];     // 0x30, 0x70
    void __thiscall buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out);
};

// FUNCTION: 00ab6df0
void hkPointToPathConstraintData::buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out)
{
    hkBeginConstraints(in, out, in.m_constraintRuntime, 8);

    hkTransform transformBOut;
    transformBOut.setMul(*in.m_transformB, m_transform_OS_KS[1]);
    hkTransform transformAOut;
    transformAOut.setMul(*in.m_transformA, m_transform_OS_KS[0]);

    Runtime* rt = in.m_constraintRuntime;

    hkVector4 pathPt;
    {
        hkVector4 p;
        p.setTransformedInversePos(transformBOut, transformAOut.getTranslation());
        rt->m_parametricPosition = m_path->getNearestPoint(rt->m_parametricPosition, p, p);
        pathPt.setTransformedPos(transformBOut, p);
    }
    hkVector4 tangent;
    {
        hkVector4 t;
        m_path->getTangent(rt->m_parametricPosition, t);
        tangent.setRotatedDir(transformBOut, t);
    }
    hkVector4 pivotB;
    LinearInfo linInfo;
    {
        hkVector4 perp;
        calculatePerpendicularVector(tangent, perp);
        perp.normalize3();
        hkVector4 perp2;
        perp2.setCross(tangent, perp);

        hkReal dist = -m_path->getLengthFromStart(rt->m_parametricPosition);
        pivotB.setAddMul4(transformAOut.getTranslation(), tangent, dist);

        if (m_maxFrictionForce > 0.0f) {
            FrictionInfo info;
            info.m_constrainedDofW = tangent;
            info.m_pivot = pivotB;
            info.m_maxFrictionForce = m_maxFrictionForce;
            info.m_lastSolverResults = rt;
            hkLinearFriction(info, in, out);
        }
        linInfo.m_pivotA = transformAOut.getTranslation();
        linInfo.m_pivotB = pathPt;
        linInfo.m_constrainedDofW = perp;
        hk1dLinearBilateral(linInfo, in, out);
        linInfo.m_constrainedDofW = perp2;
        hk1dLinearBilateral(linInfo, in, out);
    }

    if (m_angularConstrainedDOF > 1) {
        AngularInfo info;
        info.m_constrainedDofW = tangent;
        info.m_perp0 = transformAOut.getColumn(2);
        info.m_perp1 = transformAOut.getColumn(1);
        hk1dAngularBilateral(info, in, out);

        info.m_perp0 = transformAOut.getColumn(1);
        info.m_perp1.setNeg4(transformAOut.getColumn(2));
        hk1dAngularBilateral(info, in, out);

        if (m_angularConstrainedDOF == 3) {
            hkVector4 b;
            m_path->getBinormal(rt->m_parametricPosition, b);
            hkVector4 binormal;
            binormal.setRotatedDir(transformBOut, b);
            info.m_constrainedDofW = transformAOut.getColumn(2);
            info.m_perp0.setNeg4(binormal);
            info.m_perp1 = transformAOut.getColumn(0);
            hk1dAngularBilateral(info, in, out);
        }
    }

    if (!m_path->isClosedLoop().m_bool) {
        LimitInfo info;
        info.m_pivotA = transformAOut.getTranslation();
        info.m_pivotB = pivotB;
        info.m_min = m_path->getLengthFromStart(m_path->getStart());
        info.m_max = m_path->getLengthFromStart(m_path->getEnd());
        info.m_constrainedDofW = tangent;
        hkLinearLimits(info, in, out);
    }
}
