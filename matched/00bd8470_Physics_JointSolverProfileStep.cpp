// STATUS: MATCH
// FLAGS: /O2 /Gy
// NOTE: the Havok timer (hkMonitorStream.inl) is inline asm in the original too; no other asm.
// NOTE: FILLER: reference aliases that emit no code (in lengthSquaredLower, setSubLower, getBoneModelSpace and fixLength); they only set the x87 operand order.
// NAME: hkaTwoJointsIkSolver::solve
// DOES: [Animation] Bends a two-joint limb such as a leg so that its end reaches a target: sets the middle joint from the triangle of bone lengths, then turns the first joint to point the limb at the target.
#include <math.h>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_hkMonitorStreamTls; // 0195b8f8
typedef float hkReal;
struct hkBool {
    char m_bool;
    __forceinline hkBool(bool b) : m_bool(b) {}
    __forceinline operator bool() const { return m_bool != 0; }
};
struct JointIkTimerCommand {
    const char* m_commandAndMonitor; unsigned int m_time0; unsigned int m_time1;
    __forceinline void setTime() {
        unsigned int ticks;
        // INLINE ASM: Havok timer
        __asm {
            rdtsc
            mov dword ptr [ticks], eax
        }
        m_time0 = ticks;
    }
};
struct JointIkTimerListCommand : JointIkTimerCommand { const char* m_nameOfFirstSplit; };
struct hkMonitorStream {
    char* m_start; char* m_end; char* m_capacity; char* m_capacityMinus16;
    static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_hkMonitorStreamTls); }
    __forceinline char* getEnd() { return m_end; }
    __forceinline hkBool memoryAvailable() { return m_end < m_capacityMinus16; }
    __forceinline void setEnd(char* ptr) { m_end = ptr; }
};
#define TIMER_LIST(NAME1, NAME2) { \
    hkMonitorStream& mStream = hkMonitorStream::getInstance(); \
    if (mStream.memoryAvailable()) { \
        JointIkTimerListCommand* h = reinterpret_cast<JointIkTimerListCommand*>(mStream.getEnd()); \
        h->m_commandAndMonitor = "Lt" NAME1; \
        h->m_nameOfFirstSplit = "St" NAME2; \
        h->setTime(); \
        mStream.setEnd((char*)(h + 1)); \
    } }
#define TIMER_MARK(CMD) { \
    hkMonitorStream& mStream = hkMonitorStream::getInstance(); \
    if (mStream.memoryAvailable()) { \
        JointIkTimerCommand* h = reinterpret_cast<JointIkTimerCommand*>(mStream.getEnd()); \
        h->m_commandAndMonitor = CMD; \
        h->setTime(); \
        mStream.setEnd((char*)(h + 1)); \
    } }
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
    // FILLER: the partial use of `self` in the next two helpers fixes the x87 order of the squared lengths
    __forceinline hkReal lengthSquaredLower() const { const hkVector4& self = *this; return (self.x * self.x) + (y * y) + (z * z); }
    __forceinline void setSubLower(const hkVector4& v0, const hkVector4& v1) { hkVector4& self = *this; x = v0.x - v1.x; self.y = v0.y - v1.y; self.z = v0.z - v1.z; w = v0.w - v1.w; }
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
struct hkaPose {
    char pad00[0x10];
    hkQsTransform* m_modelPose;
    int m_size, m_capacity;
    unsigned char* m_boneFlags;
    const hkQsTransform& updateBoneModelSpace(int bone);                 // 00a43420
    hkQsTransform& accessBoneModelSpace(int bone, int propagate);        // 00a449c0
    // FILLER: the references `bonePose` and `updated` only fix the x87 order (symbol count) in fixLength
    __forceinline const hkQsTransform& getBoneModelSpace(int bone) {
        if (!(m_boneFlags[bone] & 2)) { const hkQsTransform& bonePose = m_modelPose[bone]; return bonePose; }
        { const hkQsTransform& updated = updateBoneModelSpace(bone); return updated; }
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
        hkVector4 upper;
        hkVector4& upperRef = upper; // FILLER: alias, x87 order of the squared lengths and the cosine
        upperRef.setSub4(second, first);
        hkVector4 lower; lower.setSubLower(end, second);
        hkVector4 reach; reach.setSub4(setup.m_endTargetMS, first);
        const hkReal upper2 = upper.lengthSquared3();
        const hkReal lower2 = lower.lengthSquaredLower();
        hkReal cosAngle = hkMath::max2<hkReal>(setup.m_cosineMinHingeAngle, hkMath::min2<hkReal>(setup.m_cosineMaxHingeAngle, (reach.lengthSquared3() - upper2 - lower2) / (-2.0f * hkMath::sqrt(upper2) * hkMath::sqrt(lower2))));
        wantedAngle = hkMath::acos(cosAngle);
        upper.normalize3();
        {
            const hkVector4& toFirst = upper; // FILLER: alias, x87 order in dot3 and setRotatedDir
            upper.setNeg4(toFirst);
        }
        hkVector4& lowerRef = lower; // FILLER: alias, same
        lowerRef.normalize3();
        const hkVector4& lowerDir = lower; // FILLER: alias, same
        currentAngle = hkMath::acos(upper.dot3(lowerDir));
    }
    {
        hkQsTransform& bone = pose.accessBoneModelSpace(setup.m_secondJointIdx, 1);
        hkQuaternion old = bone.m_rotation;
        hkVector4 axisMS;
        axisMS.setRotatedDir(old, setup.m_hingeAxisLS);
        hkQuaternion bend;
        const hkReal delta = wantedAngle - currentAngle;
        const hkReal angle = delta * setup.m_secondJointIkGain;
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
    TIMER_LIST("TWOJOINTSOLVER", "INIT");
    TIMER_MARK("StFIXLENGTH");
    fixLength(setup, pose);
    TIMER_MARK("StFIXDIRECTION");
    fixDirection(setup, pose);
    TIMER_MARK("lt");
    return true;
}
