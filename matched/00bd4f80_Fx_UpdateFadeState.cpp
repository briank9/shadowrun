// STATUS: MATCH foot placement IK, second half. SP1, not RTM.
// FILLER: in setInterpolate4 the branch `if (k)` with k = 0 emits no code; it keeps the references z and w as names of their own, which decides the operand order of the last two products.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// NAME: Havok::FootPlacement_SolveLegAndAlignFoot
// DOES: [Animation] Second half of placing a foot on the ground: fades the effect in or out, bends the leg joints so the ankle reaches its target, then turns the foot to follow the slope of the ground.
#include <math.h>
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal v[4];
    hkReal& operator()(int i) { return v[i]; }
    const hkReal& operator()(int i) const { return v[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
    __forceinline void operator=(const hkVector4& o) { for (int i = 0; i < 4; i++) v[i] = o(i); }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { v[0] = a(0) + b(0); v[1] = a(1) + b(1); v[2] = a(2) + b(2); v[3] = a(3) + b(3); }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { v[0] = a.v[0] * b.v[0]; v[1] = a.v[1] * b.v[1]; v[2] = a.v[2] * b.v[2]; v[3] = a.v[3] * b.v[3]; }
    __forceinline void mul4(hkReal r) { v[0] *= r; v[1] *= r; v[2] *= r; v[3] *= r; }
    __forceinline void addMul4(hkReal r, const hkVector4& a) { for (int i = 0; i < 4; i++) v[i] += r * a(i); }
    __forceinline void addMul(hkReal r, const hkVector4& a) { v[0] += r * a.v[0]; v[1] += r * a.v[1]; v[2] += r * a.v[2]; v[3] += r * a.v[3]; }
    __forceinline hkReal dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
    __forceinline hkReal dot4(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2) + v[3] * a(3); }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        v[0] = v1(1) * v2(2) - v1(2) * v2(1);
        v[1] = v1(2) * v2(0) - v1(0) * v2(2);
        v[2] = v1(0) * v2(1) - v1(1) * v2(0);
        v[3] = 0.0f;
    }
    // ax: a(0), handed over from the same reference that setMul reads
    __forceinline void setInterpolate4(const hkReal& ax, const hkVector4& a, const hkVector4& b, hkReal t) {
        const hkReal s = 1.0f - t;
        int k = 0;
        const hkReal& z = a(2);
        const hkReal& w = a(3);
        v[0] = s * ax + t * b(0);
        v[1] = s * a(1) + t * b(1);
        v[2] = s * z + t * b(2);
        v[3] = s * w + t * b(3);
        if (k) { v[2] = z + w; }   // FILLER, never runs
    }
};
struct hkQuaternion {
    hkVector4 m_vec;
    __forceinline const hkVector4& getImag() const { return m_vec; }
    __forceinline hkReal getReal() const { return m_vec(3); }
    void setFlippedRotation(const hkVector4& from);   // 00b3d9b0
    __forceinline void setShortestRotation(const hkVector4& from, const hkVector4& to) {
        const hkReal dot = from.dot3(to);
        if (dot > 0.99999f) { m_vec.set(0.0f, 0.0f, 0.0f, 1.0f); }
        else if (dot < -0.99999f) { setFlippedRotation(from); }
        else {
            const hkReal c = hkReal(sqrt((dot + 1.0f) * 0.5f));
            m_vec.setCross(from, to); m_vec.mul4(0.5f / c); m_vec(3) = c;
        }
    }
    __forceinline void setMul(const hkQuaternion& a, const hkQuaternion& b) {
        const hkVector4& aI = a.getImag();
        hkVector4 t;
        t(0) = a.m_vec.v[1] * b.getImag()(2) - a.getImag()(2) * b.getImag()(1);
        t(1) = a.m_vec.v[2] * b.getImag()(0) - a.getImag()(0) * b.getImag()(2);
        t(2) = a.m_vec.v[0] * b.getImag()(1) - a.getImag()(1) * b.getImag()(0);
        t(3) = 0.0f;
        { const hkReal r = a.m_vec(3); for (int i = 0; i < 4; i++) t(i) += b.getImag()(i) * r; }
        t.addMul4(b.getReal(), a.getImag());
        const hkReal real = a.getImag()(3) * b.getImag()(3) - hkReal(a.getImag()(0) * b.getImag()(0) + a.getImag()(1) * b.getImag()(1) + aI.v[2] * b.getImag()(2));
        m_vec = t;
        m_vec(3) = real;
    }
    __forceinline hkReal invLength4() const {
        const double y = m_vec(1);
        const hkReal l2 = (hkReal)(m_vec(0) * m_vec(0) + y * y + m_vec(2) * m_vec(2) + m_vec(3) * m_vec(3));
        hkReal inv;
        if (l2 != 0.0f) inv = 1.0f / hkReal(sqrt(l2)); else inv = 0.0f;
        return inv;
    }
    __forceinline void normalize() { m_vec.mul4(invLength4()); }
};
extern const hkVector4 hkQuadRealMinusHalf;
__forceinline void setRotatedDirNamed(hkVector4& out, const hkQuaternion& quat, const hkVector4& direction)
{
    hkVector4 minusHalf = hkQuadRealMinusHalf;
    const hkReal qreal = quat.m_vec(3);
    hkVector4 q2minus1;
    for (int i = 0; i < 4; i++) q2minus1(i) = qreal * qreal + minusHalf(i);
    hkVector4 ret;
    ret.setMul4(q2minus1, direction);
    const double first = (double)quat.m_vec.v[0] * direction(0);
    const hkReal imagDotDir = (hkReal)(first + quat.m_vec.v[1] * direction.v[1] + quat.getImag()(2) * direction(2));
    ret.addMul4(imagDotDir, quat.getImag());
    hkVector4 imagCrossDir;
    imagCrossDir.setCross(quat.getImag(), direction);
    ret.addMul4(qreal, imagCrossDir);
    out.setAdd4(ret, ret);
}
__forceinline void setRotatedDir(hkVector4& out, const hkQuaternion& quat, const hkVector4& direction)
{
    hkVector4 minusHalf = hkQuadRealMinusHalf;
    const hkReal qreal = quat.m_vec(3);
    hkVector4 q2minus1;
    for (int i = 0; i < 4; i++) q2minus1(i) = qreal * qreal + minusHalf(i);
    hkVector4 ret;
    ret.setMul4(q2minus1, direction);
    const hkReal imagDotDir = quat.getImag()(0) * direction(0) + quat.m_vec.v[1] * direction(1) + quat.m_vec.v[2] * direction(2);
    ret.addMul4(imagDotDir, quat.getImag());
    hkVector4 imagCrossDir;
    imagCrossDir.setCross(quat.getImag(), direction);
    ret.addMul4(qreal, imagCrossDir);
    out.setAdd4(ret, ret);
}
struct hkQsTransform { hkVector4 translation; hkQuaternion rotation; hkVector4 scale; };
struct hkBool {
    char value;
    hkBool() {}
    hkBool(bool b) : value(b) {}
    operator bool() const { return value != 0; }
};
struct hkaPose { hkQsTransform& accessBoneModelSpace(int, int); /* 00a449c0 */ };
struct SolverSetup {
    short first, middle, last;
    hkVector4 axis;
    float minAngle, maxAngle, firstGain, lastGain;
    hkVector4 goal;
};
void SolveJoints(char*, const SolverSetup&, hkaPose*);   // 00bd8470, two-joint IK with a hinge axis
struct Input {
    hkQsTransform bone, world;
    hkBool enabled;
    void* raycast;
    float gain, ascending, descending, planted, raised;
};
struct FootSolver {
    char pad[0x14];
    short first, middle, last;
    hkVector4 axis;
    hkVector4 toe, up, upMS;
    float ground, footPlanted, footRaised, maxHeight, minHeight, minAngle, maxAngle;
    char pad7c[0x90 - 0x7c];
    float blend, previousHeight;
    hkVector4 previousNormal;
    float offset;
    hkBool enabled;
    hkQsTransform inverse;
    hkVector4 normal;
    float height, smoothedHeight;
    hkVector4 goal;
    void Fx_UpdateFadeState(const Input&, float*, hkaPose*);
};

// FUNCTION: 00bd4f80
void FootSolver::Fx_UpdateFadeState(const Input& input, float* weight, hkaPose* pose)
{
    float target = enabled ? 1.0f : 0.0f;
    const hkReal& gain = input.gain;
    blend += (target - blend) * gain;
    if (blend < 0.01f) blend = 0.0f;
    if (blend <= 0.0f) *weight = 0.0f;
    if (blend <= 0.0f) return;
    {
        SolverSetup setup;
        const short& firstJoint = first;
        setup.first = firstJoint;
        const short& middleJoint = middle;
        setup.middle = middleJoint;
        const short& lastJoint = last;
        setup.last = lastJoint;
        const hkVector4& hinge = axis;
        setup.axis = hinge;
        const hkVector4& target = goal;
        setup.goal = target;
        const hkReal& high = maxAngle;
        setup.maxAngle = high;
        const hkReal& low = minAngle;
        setup.minAngle = low;
        setup.firstGain = blend;
        setup.lastGain = blend;
        char solver;
        SolveJoints(&solver, setup, pose);
        // nested blocks: from, to and the rotations share stack slots with the helper temporaries
        {
            hkVector4 from;
            setRotatedDirNamed(from, inverse.rotation, up);
            {
                hkVector4 to;
                setRotatedDir(to, inverse.rotation, normal);
                {
                    hkQuaternion adjustment;
                    adjustment.setShortestRotation(from, to);
                    const hkQuaternion& bone = input.bone.rotation;
                    hkQuaternion result;
                    result.setMul(adjustment, bone);
                    result.m_vec.setInterpolate4(bone.m_vec(0), input.bone.rotation.m_vec, result.m_vec, blend);
                    result.normalize();
                    hkQsTransform& model = pose->accessBoneModelSpace(last, 1);
                    model.rotation = result;
                }
            }
        }
    }
}
