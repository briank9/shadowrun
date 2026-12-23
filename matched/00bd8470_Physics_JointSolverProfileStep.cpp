// STATUS: 23.7% two-joint IK. Stock Havok helpers; code right except the stack frame and about 28 of 660 rows of x87 order.
// Left: the original timer is inline asm (rdtsc, stock hkMonitorStream.inl). The volatile stamp used here instead turns
// stack slot sharing off, so the frame is 0xf4 instead of 0x84. See matched/scratch/hard_foot/notes.md.
// FLAGS: /O2 /Gy
// NAME: hkaTwoJointsIkSolver::solve
// DOES: [Animation] Bends a two-joint limb such as a leg so that its end reaches a target: sets the middle joint from the triangle of bone lengths, then turns the first joint to point the limb at the target.
#include <math.h>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_hkMonitorStreamTls; // 0195b8f8
extern "C" unsigned __int64 __rdtsc(void);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_ReadWriteBarrier)
typedef float hkReal;
struct MonitorEntry { const char* name; unsigned int time; unsigned int pad; };
struct MonitorListEntry { const char* name; unsigned int time; unsigned int pad; const char* first; };
struct MonitorStream { int pad00; MonitorEntry* m_current; int pad08; MonitorEntry* m_end; };
static __forceinline void timerBeginList(const char* name, const char* first) {
    MonitorStream* s = (MonitorStream*)TlsGetValue(g_hkMonitorStreamTls);
    MonitorListEntry* e = (MonitorListEntry*)s->m_current;
    if ((MonitorEntry*)e < s->m_end) {
        e->name = name; e->first = first;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->time = t;
        s->m_current = (MonitorEntry*)(e + 1);
    }
}
static __forceinline void timerSplit(const char* name) {
    MonitorStream* s = (MonitorStream*)TlsGetValue(g_hkMonitorStreamTls);
    MonitorEntry* e = s->m_current;
    if (e < s->m_end) {
        e->name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->time = t;
        s->m_current = e + 1;
    }
}
struct hkQuadReal { hkReal x, y, z, w; };
namespace hkMath {
    inline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
    inline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
    inline hkReal fabs(hkReal r) { return ::fabsf(r); }
    inline hkReal acos(hkReal r)
    {
        if (hkMath::fabs(r) >= 1.0f) {
            r = (r > 0) ? 0 : 3.14159265358979f;
            return r;
        }
        return ::acosf(r);
    }
    template <typename T> inline T max2(T x, T y) { return x > y ? x : y; }
    template <typename T> inline T min2(T x, T y) { return x < y ? x : y; }
}
// The vector and quaternion helpers are the stock Havok FPU versions.
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkQuadReal& getQuad() { return *(hkQuadReal*)&x; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) { x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w; }
    __forceinline void setAdd4(const hkVector4& v0, const hkVector4& v1) { x = v0.x + v1.x; y = v0.y + v1.y; z = v0.z + v1.z; w = v0.w + v1.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void mul4(hkReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void addMul4(hkReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline void addMul4(const hkVector4& a, const hkVector4& b) { x += a.x * b.x; y += a.y * b.y; z += a.z * b.z; w += a.w * b.w; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) { x = a.x + m0.x * m1.x; y = a.y + m0.y * m1.y; z = a.z + m0.z * m1.z; w = a.w + m0.w * m1.w; }
    __forceinline void setBroadcast(const hkVector4& v, int i) { hkReal r = (&v.x)[i]; x = r; y = r; z = r; w = r; }
    __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline hkReal lengthSquared3() const { return this->dot3(*this); }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3() { this->mul4(this->lengthInverse3()); }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2)
    {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        this->set(nx, ny, nz, 0.0f);
    }
    __forceinline void setRotatedDir(const struct hkQuaternion& quat, const hkVector4& direction);
};
extern const hkQuadReal hkQuadRealMinusHalf;
struct hkQuaternion {
    hkVector4 m_vec;
    __forceinline const hkVector4& getImag() const { return m_vec; }
    __forceinline hkReal getReal() const { return m_vec(3); }
    void setAxisAngle(const hkVector4& axis, hkReal angle);                                              // 00b3d450
    void setMul(const hkQuaternion& q0, const hkQuaternion& q1);                                         // 0061bff0
    void normalize();                                                                                    // 0061bf20
    void setShortestRotationDamped(hkReal gain, const hkVector4& from, const hkVector4& to);             // 00bd82a0
};
__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
    hkVector4 minusHalf; minusHalf.getQuad() = hkQuadRealMinusHalf;
    hkVector4 qreal;
    qreal.setBroadcast(quat.m_vec, 3);
    hkVector4 q2minus1;
    q2minus1.setAddMul4(minusHalf, qreal, qreal);
    hkVector4 ret;
    ret.setMul4(direction, q2minus1);
    hkReal imagDotDir = quat.getImag().dot3(direction);
    ret.addMul4(imagDotDir, quat.getImag());
    hkVector4 imagCrossDir;
    imagCrossDir.setCross(quat.getImag(), direction);
    ret.addMul4(imagCrossDir, qreal);
    this->setAdd4(ret, ret);
}
inline void hkQuaternion::setMul(const hkQuaternion& q0, const hkQuaternion& q1)
{
    hkVector4 vec;
    vec.setCross(q0.getImag(), q1.getImag());
    vec.addMul4(q0.m_vec(3), q1.getImag());
    vec.addMul4(q1.m_vec(3), q0.getImag());
    hkReal real = q0.getReal() * q1.getReal() - hkReal(q0.m_vec.dot3(q1.m_vec));
    m_vec = vec;
    m_vec(3) = real;
}
struct hkQsTransform { hkVector4 m_translation; hkQuaternion m_rotation; hkVector4 m_scale; };
struct hkBool {
    char m_bool;
    __forceinline hkBool(bool b) : m_bool(b) {}
};
struct hkaPose {
    char pad00[0x10];
    hkQsTransform* m_modelPose;
    int m_size, m_capacity;
    unsigned char* m_boneFlags;
    const hkQsTransform& updateBoneModelSpace(int bone);                 // 00a43420
    hkQsTransform& accessBoneModelSpace(int bone, int propagate);        // 00a449c0
    __forceinline const hkQsTransform& getBoneModelSpace(int bone) {
        if (!(m_boneFlags[bone] & 2)) return m_modelPose[bone];
        return updateBoneModelSpace(bone);
    }
};
struct TwoJointsIkSetup {
    short m_firstJointIdx, m_secondJointIdx, m_endBoneIdx;
    hkVector4 m_hingeAxisLS;
    hkReal m_cosineMinHingeAngle, m_cosineMaxHingeAngle, m_firstJointIkGain, m_secondJointIkGain;
    hkVector4 m_endTargetMS;
};

static __forceinline void fixLength(const TwoJointsIkSetup& setup, hkaPose& pose)
{
    const hkVector4& first = pose.getBoneModelSpace(setup.m_firstJointIdx).m_translation;
    const hkVector4& second = pose.getBoneModelSpace(setup.m_secondJointIdx).m_translation;
    const hkVector4& end = pose.getBoneModelSpace(setup.m_endBoneIdx).m_translation;
    hkReal wantedAngle, currentAngle;
    {
        hkVector4 upper; upper.setSub4(second, first);
        hkVector4 lower; lower.setSub4(end, second);
        hkVector4 reach; reach.setSub4(setup.m_endTargetMS, first);
        const hkReal upper2 = upper.lengthSquared3();
        const hkReal lower2 = lower.lengthSquared3();
        hkReal cosAngle = hkMath::max2<hkReal>(setup.m_cosineMinHingeAngle, hkMath::min2<hkReal>(setup.m_cosineMaxHingeAngle, (reach.lengthSquared3() - upper2 - lower2) / (-2.0f * hkMath::sqrt(upper2) * hkMath::sqrt(lower2))));
        wantedAngle = hkMath::acos(cosAngle);
        upper.normalize3();
        upper.setNeg4(upper);
        lower.normalize3();
        currentAngle = hkMath::acos(upper.dot3(lower));
    }
    {
        hkQsTransform& bone = pose.accessBoneModelSpace(setup.m_secondJointIdx, 1);
        hkQuaternion old = bone.m_rotation;
        hkVector4 axisMS;
        axisMS.setRotatedDir(old, setup.m_hingeAxisLS);
        hkQuaternion bend;
        hkReal angle = wantedAngle - currentAngle;
        angle *= setup.m_secondJointIkGain;
        bend.setAxisAngle(axisMS, angle);
        bone.m_rotation.setMul(bend, old);
        bone.m_rotation.normalize();
    }
}
static __forceinline void fixDirection(const TwoJointsIkSetup& setup, hkaPose& pose)
{
    const hkVector4& first = pose.getBoneModelSpace(setup.m_firstJointIdx).m_translation;
    const hkVector4& end = pose.getBoneModelSpace(setup.m_endBoneIdx).m_translation;
    hkVector4 current; current.setSub4(end, first);
    current.normalize3();
    hkVector4 wanted; wanted.setSub4(setup.m_endTargetMS, first);
    wanted.normalize3();
    hkQuaternion swing;
    swing.setShortestRotationDamped(setup.m_firstJointIkGain, current, wanted);
    hkQsTransform& bone = pose.accessBoneModelSpace(setup.m_firstJointIdx, 1);
    hkQuaternion old = bone.m_rotation;
    bone.m_rotation.setMul(swing, old);
    bone.m_rotation.normalize();
}
// FUNCTION: 00bd8470
hkBool Physics_JointSolverProfileStep(const TwoJointsIkSetup& setup, hkaPose& pose)
{
    timerBeginList("LtTWOJOINTSOLVER", "StINIT");
    timerSplit("StFIXLENGTH");
    fixLength(setup, pose);
    timerSplit("StFIXDIRECTION");
    fixDirection(setup, pose);
    timerSplit("lt");
    return true;
}
