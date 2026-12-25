// STATUS: MATCH
// DOES: [Animation] Per-frame ragdoll update of a character: probes the ground under two ragdoll bodies, then writes the ragdoll pose to the skeleton's bone matrices.
// NAME: RagdollCtrl::Update
#include <math.h>
#pragma intrinsic(fabs)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_threadMemoryTls;   // 0x0195b754


typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  union { hkReal v[4]; struct { hkReal x,y,z,w; }; };
  hkVector4() {}
  __forceinline hkVector4(const hkVector4& o) { v[0]=o.v[0]; v[1]=o.v[1]; v[2]=o.v[2]; v[3]=o.v[3]; }
  __forceinline float lengthSquared3() const { return v[0]*v[0]+v[1]*v[1]+v[2]*v[2]; }
  float read(int i) const { return v[i]; }
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  __forceinline void operator=(const hkVector4& a) {
    v[0] = a(0); v[1] = a(1); v[2] = a(2); v[3] = a(3);
  }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
    v[0] = a.v[0] + b(0); v[1] = a.v[1] + b(1);
    v[2] = a.v[2] + b(2); v[3] = a.v[3] + b(3);
  }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
    v[0] = a(0) * b(0); v[1] = a(1) * b(1);
    v[2] = a(2) * b(2); v[3] = a(3) * b(3);
  }
  __forceinline void addMul4(hkReal r, const hkVector4& a) { v[0] += r * a(0); v[1] += r * a(1); v[2] += r * a(2); v[3] += r * a(3); }
  struct Scalar { float v; Scalar(float x) : v(x) {} operator float() const { return v; } };
  __forceinline Scalar dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2.v[2] - v1(2) * v2.v[1];
    const hkReal ny = v1(2) * v2.v[0] - v1(0) * v2.v[2];
    const hkReal nz = v1(0) * v2.v[1] - v1(1) * v2.v[0];
    v[0] = nx; v[1] = ny; v[2] = nz; v[3] = 0.0f;
  }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
};
extern struct World* g_world;
struct hkQuaternion {
  hkVector4 m_vec;
  hkQuaternion() {}
  __forceinline hkQuaternion(const hkQuaternion& o) : m_vec(o.m_vec) {}
  float value() const { return m_vec(3); }
  const hkVector4& getImag() const { return m_vec; }
  __forceinline void setMul(const hkQuaternion& a, const hkQuaternion& b) {
    const hkVector4& a1 = a.m_vec; const hkVector4& b1 = b.m_vec;
     
    hkVector4 q;
    const hkVector4& a3 = a1; const hkVector4& b3 = b1;
    {
    const hkReal nx = b1(2) * a.m_vec(1) - b1(1) * a.m_vec(2);
    const hkReal ny = b1(0) * a.m_vec(2) - b1(2) * a.m_vec(0);
    const hkReal nz = b1(1) * a.m_vec(0) - b1(0) * a.m_vec(1);
    q(0) = nx; q(1) = ny; q(2) = nz; q(3) = 0.0f;
    }
    { const hkReal& r = a.m_vec(3); q.v[0] = b.m_vec.v[0] * r + q.v[0]; q.v[1] = b1(1) * r + q.v[1]; q.v[2] = b3.v[2] * r + q.v[2]; q.v[3] = b3.v[3] * r + q.v[3]; }
    { const hkReal& r = b.m_vec(3); for (int i = 0; i < 4; i++) q.v[i] += a3.v[i] * r; }
    const hkReal real = a1.read(3) * b1.read(3) - (float)(a3(0) * b3(0) + b.m_vec(1) * a.m_vec.read(1) + b.m_vec.v[2] * a1(2));
    m_vec = q;
    m_vec(3) = real;
  }
  __forceinline void normalize() {
    float n = m_vec.v[0] * m_vec.v[0] + m_vec.v[1] * m_vec.v[1] + m_vec.v[2] * m_vec.v[2] + m_vec.v[3] * m_vec.v[3];
    float inv = 0.0f;
    if (n != 0.0f) inv = 1.0f / sqrtf(n);
    for (int i = 0; i < 4; ++i) m_vec(i) *= inv;
  }
};
struct hkQsTransform {
  hkVector4 m_translation;
  hkQuaternion m_rotation;
  hkVector4 m_scale;
  hkQsTransform() {}
  __forceinline hkQsTransform(const hkQsTransform& o) : m_translation(o.m_translation), m_rotation(o.m_rotation), m_scale(o.m_scale) {}
  __forceinline void setMul(const hkQsTransform& a, const hkQsTransform& b) {
    hkVector4 rotated;
    rotated.setRotatedDir(a.m_rotation, b.m_translation);
    m_translation.setAdd4(a.m_translation, rotated);
    m_rotation.setMul(a.m_rotation, b.m_rotation);
    m_scale.setMul4(a.m_scale, b.m_scale);
  }
};
struct __declspec(align(16)) hkQuadReal { float x, y, z, w; };
extern const hkQuadReal hkQuadRealMinusHalf;

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 minusHalf; *(hkQuadReal*)&minusHalf = hkQuadRealMinusHalf;
  const hkReal qreal = quat.m_vec(3);
  hkVector4 q2minus1;
  for (int i = 0; i < 4; i++) q2minus1(i) = qreal * qreal + minusHalf(i);
  hkVector4 ret;
  ret(0) = direction.read(0) * q2minus1.v[0];
  ret(1) = direction.read(1) * q2minus1.v[1];
  ret(2) = direction.read(2) * q2minus1.v[2];
  ret(3) = direction.read(3) * q2minus1.v[3];
  const hkReal imagDotDir = quat.getImag().dot3(direction);
  ret.addMul4(imagDotDir, quat.getImag());
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.getImag(), direction);
  ret.addMul4(qreal, imagCrossDir);
  setAdd4(ret, ret);
}

struct hkTransform {
    hkVector4 m_col0, m_col1, m_col2, m_translation;
    __forceinline hkTransform() {}
    __forceinline hkTransform(const hkTransform& o) : m_col0(o.m_col0), m_col1(o.m_col1), m_col2(o.m_col2), m_translation(o.m_translation) {}
    __forceinline void copyFrom(const hkTransform& o) { m_col0 = o.m_col0; m_col1 = o.m_col1; m_col2 = o.m_col2; m_translation = o.m_translation; }
    hkTransform& operator=(const hkTransform& o);    // 0x005048d0
};

struct Vec3 {
    float x, y, z;
    __forceinline Vec3() {}
    __forceinline Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline Vec3& operator=(const Vec3& s) { x = s.x; y = s.y; z = s.z; return *this; }
};
struct Mat3x4 {
    Vec3 r[3], t;
    __forceinline Mat3x4() {}
    __forceinline Mat3x4(const Mat3x4& o) { r[0] = o.r[0]; r[1] = o.r[1]; r[2] = o.r[2]; t = o.t; }
    Mat3x4& operator=(const Mat3x4& o);              // 0x004ceb80
    __forceinline void copyFrom(const Mat3x4& o) { r[0] = o.r[0]; r[1] = o.r[1]; r[2] = o.r[2]; t = o.t; }
    __forceinline float& operator()(int i, int j) { return (&r[i].x)[j]; }
    __forceinline const float& operator()(int i, int j) const { return (&r[i].x)[j]; }
    __forceinline float at(int i, int j) const { return (&r[i].x)[j]; }
    __forceinline Mat3x4& invert() {
        Mat3x4 s(*this);
        r[0].x = s.r[0].x; r[0].y = s.r[1].x; r[0].z = s.r[2].x;
        r[1].x = s.r[0].y; r[1].y = s.r[1].y; r[1].z = s.r[2].y;
        r[2].x = s.r[0].z; r[2].y = s.r[1].z; r[2].z = s.r[2].z;
        float nx = -s.t.x;
        t.x = nx * s.r[0].x - s.t.y * s.r[0].y - s.t.z * s.r[0].z;
        t.y = nx * s.r[1].x - s.t.y * s.r[1].y - s.t.z * s.r[1].z;
        t.z = nx * s.r[2].x - s.t.y * s.r[2].y - s.t.z * s.r[2].z;
        return *this;
    }
    __forceinline void setMul(const Mat3x4& a, const Mat3x4& b) {
        r[0].x = a.at(0, 0) * b.at(0, 0) + b.at(1, 0) * a.at(0, 1) + b.at(2, 0) * a.at(0, 2);
        r[1].x = a.at(1, 0) * b.at(0, 0) + b.at(1, 0) * a.at(1, 1) + b.at(2, 0) * a.at(1, 2);
        r[2].x = a.at(2, 0) * b.at(0, 0) + b.at(1, 0) * a.at(2, 1) + b.at(2, 0) * a.at(2, 2);
        t.x = a.at(3, 0) * b.at(0, 0) + b.at(1, 0) * a.at(3, 1) + b.at(2, 0) * a.at(3, 2) + b.t.x;
        r[0].y = a.at(0, 0) * b.at(0, 1) + b.at(1, 1) * a.at(0, 1) + b.at(2, 1) * a.at(0, 2);
        r[1].y = a.at(1, 0) * b.at(0, 1) + b.at(1, 1) * a.at(1, 1) + b.at(2, 1) * a.at(1, 2);
        r[2].y = a.at(2, 0) * b.at(0, 1) + b.at(1, 1) * a.at(2, 1) + b.at(2, 1) * a.at(2, 2);
        t.y = a.at(3, 0) * b.at(0, 1) + b.at(1, 1) * a.at(3, 1) + b.at(2, 1) * a.at(3, 2) + b.t.y;
        r[0].z = a.at(0, 0) * b.at(0, 2) + b.at(1, 2) * a.at(0, 1) + b.at(2, 2) * a.at(0, 2);
        r[1].z = a.at(1, 0) * b.at(0, 2) + b.at(1, 2) * a.at(1, 1) + b.at(2, 2) * a.at(1, 2);
        r[2].z = a.at(2, 0) * b.at(0, 2) + b.at(1, 2) * a.at(2, 1) + b.at(2, 2) * a.at(2, 2);
        t.z = a.at(3, 0) * b.at(0, 2) + b.at(1, 2) * a.at(3, 1) + b.at(2, 2) * a.at(3, 2) + b.t.z;
    }
};

struct hkThreadMemory {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void* onStackOverflow(int nbytes);
    virtual void onStackUnderflow(void* p);
    void deallocateChunk(void* p, int nbytes, int cl);   // 0x00a49ce0
    char pad_4[0x1c];
    char* m_current;
    void* m_prev;
    char* m_base;
    char* m_end;
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_threadMemoryTls); }
    __forceinline void* allocateStack(int nbytesin) {
        int actualBytes = (nbytesin + 16) & (~15);
        char* p = m_current;
        char* end = p + actualBytes;
        if (end <= m_end) { m_current = end; return p; }
        return onStackOverflow(actualBytes);
    }
    __forceinline void deallocateStack(void* p) {
        m_current = (char*)p;
        if (p == m_base) onStackUnderflow(p);
    }
};

template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline hkArray(T* ptr, int size, int capacity) : m_data(ptr), m_size(size), m_capacityAndFlags(capacity | 0x80000000) {}
    __forceinline ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkThreadMemory::getInstance().deallocateChunk(m_data, cap * sizeof(T), 0x15);
        }
    }
    __forceinline T& operator[](int i) const { return m_data[i]; }
};

template <class T> struct PadSpu { T m_storage; __forceinline PadSpu() {} __forceinline PadSpu(const T& t) : m_storage(t) {} __forceinline void operator=(T e) { m_storage = e; } __forceinline T val() const { return m_storage; } __forceinline operator T() const { return m_storage; } };
template <class T> struct hkFixedArray { PadSpu<T*> m_data; int m_debugSize; __forceinline hkFixedArray() {} __forceinline T* begin() { return m_data.val(); } };
template <class T> struct hkLocalBuffer : hkFixedArray<T> {
    __forceinline hkLocalBuffer(int n) { this->m_data = (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T)); }
    __forceinline ~hkLocalBuffer() { hkThreadMemory::getInstance().deallocateStack(this->m_data.val()); }
};

struct hkBool { char m_bool; __forceinline hkBool(bool b) : m_bool((char)b) {} __forceinline operator bool() const { return m_bool != 0; } };

struct hkpCdPointCollector {
    float m_earlyOutDistance;
    __forceinline hkpCdPointCollector() { reset(); }
    __forceinline void reset() { m_earlyOutDistance = 3.40282e+38f; }
    virtual ~hkpCdPointCollector() {}
    virtual void addCdPoint(const void* point);
};
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; };
struct hkRootCdPoint { hkContactPoint m_contact; void* m_rootCollidableA; int m_shapeKeyA; void* m_rootCollidableB; int m_shapeKeyB; };
struct hkpClosestCdPointCollector : hkpCdPointCollector {
    hkRootCdPoint m_hitPoint;
    __forceinline hkpClosestCdPointCollector() { reset(); }
    __forceinline void reset() { m_hitPoint.m_rootCollidableA = 0; m_hitPoint.m_contact.m_separatingNormal.w = 3.40282e+38f; hkpCdPointCollector::reset(); }
    virtual ~hkpClosestCdPointCollector() {}
    __forceinline const hkVector4& getNormal() const { return m_hitPoint.m_contact.m_separatingNormal; }
    virtual void addCdPoint(const void* point);
    __forceinline hkBool hasHit() const { return m_hitPoint.m_rootCollidableA != 0; }
};

struct Motion { void approxTransformAt(float t, hkTransform* out); };   // 0x00aa3940
struct hkpRigidBody { char pad_0[0xa0]; Motion m_motion; char pad_a1[0xdf]; hkVector4 m_linearVelocity; };
struct Phantom {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c();
    virtual void getClosestPoints(hkpCdPointCollector& collector);
    void setPosition(const hkVector4& p, float tol);   // 0x00aaeb40
};
struct hkaRagdollInstance {
    char pad_0[8];
    hkpRigidBody** m_rigidBodies;
    void getPoseWorldSpace(hkQsTransform* poseOut, const hkQsTransform& worldFromModel);   // 0x00b434c0
};
struct hkaSkeleton { char pad_0[0x10]; int m_numBones; hkQsTransform* m_referencePose; };
struct hkaPose {
    void setPoseLocalSpace(const hkArray<hkQsTransform>& pose);   // 0x00a432a0
    const hkArray<hkQsTransform>& getSyncedPoseModelSpace();      // 0x00a44390
};
void MapPose(void* mapper, const hkQsTransform* in, const hkQsTransform* ref, hkQsTransform* out, int mode);  // 0x00a3d7a0
void Quat_ToMatrix3x4(Mat3x4* out, const hkQsTransform* in);           // 0x0060a6b0
void Xform_InitFromSource(hkQsTransform* out, const Mat3x4* m);         // 0x0060a9f0

struct BoneTarget {
    char pad_0[0x260];
    Mat3x4* m_records;
    void SetRecord(int index, const Mat3x4& r);   // 0x00513630
};
struct Handle { unsigned h; BoneTarget* Get(); };   // 0x004ce200
struct Owner { char pad_0[0x60]; Handle m_handle; };

struct FrameInfo { char pad_0[0x20]; int frame; };
extern FrameInfo* g_frameInfo;     // 0x01277b7c
struct TimeSrc { char pad_0[0x10]; float time; };
struct TimeHolder { char pad_0[8]; TimeSrc* src; };
struct World { char pad_0[0x154]; TimeHolder* holder; };
extern World* g_world;             // 0x012790c4

extern const float g_zero;   // 0x00f1b18c
extern const float g_one;    // 0x00f1b190

struct RagdollCtrl {
    char pad_0[0x10];
    int m_phase;
    char pad_14[8];
    hkaRagdollInstance* m_ragdoll;
    void* m_mapper;
    char pad_24[4];
    hkaSkeleton* m_skelB;
    hkaSkeleton* m_skelA;
    char pad_30[4];
    hkaPose* m_pose;
    char pad_38[0x28];
    bool m_grounded;
    char pad_61[0x13];
    float m_airTime;
    float m_groundTime;
    char pad_7c[0x14];
    Phantom* m_phantomA;
    Phantom* m_phantomB;
    char pad_98[0x10];
    int m_boneA;
    char pad_ac[8];
    int m_boneB;
    char pad_b8[0x24];
    int* m_bones;
    int m_numBones;
    char pad_e4[0x32];
    bool m_enabled;
    char pad_117;
    int m_state;

    void GetBoneMatrix(Mat3x4* m, int bone);   // 0x0061e1f0
    void Update(Owner* owner, float dt);
    __forceinline void updateGround(hkaRagdollInstance* rag, float dt);
    __forceinline void updateBones(Owner* owner);
};



__forceinline void RagdollCtrl::updateGround(hkaRagdollInstance* rag, float dt)
{
    int st = m_state;
    if (st == 3 || st == 4 || st == 2) {
        hkpClosestCdPointCollector c1;
        hkpClosestCdPointCollector c2;
        int fr = g_frameInfo->frame;
        if (fr - (fr / 3) * 3 == m_phase) {
            hkpRigidBody* bA = rag->m_rigidBodies[m_boneA];
            hkpRigidBody* bB = rag->m_rigidBodies[m_boneB];
            Phantom* pA = m_phantomA;
            Phantom* pB = m_phantomB;
            float t = g_world->holder->src->time;
            hkTransform tA, tB;
            bA->m_motion.approxTransformAt(t, &tA);
            bB->m_motion.approxTransformAt(t, &tB);
            if (tB.m_translation.y < tA.m_translation.y) {
                hkTransform tmp(tA);
Phantom* p = pA;
hkpRigidBody* b = bA;
tA = tB;
bA = bB;
pA = pB;
tB = tmp;
bB = b;
pB = p;
            }
            hkVector4 vB = bB->m_linearVelocity; hkVector4 vA = bA->m_linearVelocity;
            hkVector4 posB; if (m_grounded || (vB.lengthSquared3() > 0.1f && vA.lengthSquared3() > 0.1f)) {
                hkVector4 posA = tA.m_translation;
                posA.y = tA.m_translation.y - 0.2f;
                pA->setPosition(posA, 0.0f);
                pA->getClosestPoints(c1);
                m_grounded = true;
                if (c1.hasHit() && (c1.getNormal().y > 0.6f || (float)fabs(vA.y) <= 0.3f))
                    m_grounded = false;
                if (m_grounded) {
                    posB = tB.m_translation;
                    posB.y = tB.m_translation.y - 0.2f;
                    pB->setPosition(posB, 0.0f);
                    pB->getClosestPoints(c2);
                    if (c2.hasHit() && (c2.getNormal().y > 0.6f || (float)fabs(vB.y) <= 0.3f))
                        m_grounded = false;
                }
            }
        }
        if (m_grounded) {
            m_groundTime += dt;
            m_airTime = 0.0f;
        } else {
            m_airTime += dt;
            m_groundTime = 0.0f;
        }
    }
}

__forceinline void RagdollCtrl::updateBones(Owner* owner)
{
    if (m_enabled && (m_state == 3 || m_state == 4 || m_state == 2)) {
        BoneTarget* target = owner->m_handle.Get();
        Mat3x4 mat;
        const float zero = g_zero, one = g_one;
        mat.r[0].x = one;  mat.r[0].y = zero; mat.r[0].z = zero;
        mat.r[1].x = zero; mat.r[1].y = one;  mat.r[1].z = zero;
        mat.r[2].x = zero; mat.r[2].y = zero; mat.r[2].z = one;
        mat.t.x = zero;  mat.t.y = zero;  mat.t.z = zero;
        GetBoneMatrix(&mat, m_bones[0]);
        hkQsTransform qs;
        Xform_InitFromSource(&qs, &mat);
        hkLocalBuffer<hkQsTransform> poseA(m_skelA->m_numBones);
        hkLocalBuffer<hkQsTransform> poseB(m_skelB->m_numBones);
        m_ragdoll->getPoseWorldSpace(poseB.begin(), qs);
        MapPose(m_mapper, poseB.begin(), m_skelA->m_referencePose, poseA.begin(), 2);
        hkArray<hkQsTransform> arr(poseA.begin(), m_skelA->m_numBones, m_skelA->m_numBones);
        m_pose->setPoseLocalSpace(arr);
        const hkArray<hkQsTransform>& ms = m_pose->getSyncedPoseModelSpace();
        int root = m_bones[0];
        {
        hkQsTransform wb;
        wb.setMul(qs, ms[0]);
        Mat3x4 m;
        Quat_ToMatrix3x4(&m, &wb);
        Mat3x4 inv;
        { Mat3x4 s0; s0 = mat;
        Mat3x4 s(s0);
        s0.t.x = -s(3, 0) * s.r[0].x - s.t.y * s.at(0, 1) - s(0, 2) * s.t.z;
        s0.t.y = -s(3, 0) * s.r[1].x - s.t.y * s.at(1, 1) - s(1, 2) * s.t.z;
        s0.t.z = -s(3, 0) * s.r[2].x - s.t.y * s.at(2, 1) - s(2, 2) * s.t.z;
        inv(0, 0) = s0(0, 0);
        inv(0, 1) = s0(1, 0);
        inv(0, 2) = s0(2, 0);
        inv(1, 0) = s0(0, 1);
        inv(1, 1) = s0(1, 1);
        inv(1, 2) = s0(2, 1);
        inv(2, 0) = s0(0, 2);
        inv(2, 1) = s0(1, 2);
        inv(2, 2) = s0(2, 2);
        inv.t = s0.t;
        }
        { Mat3x4 out;
        out.setMul(m, inv);
        target->SetRecord(root, out); }
        }
        for (int i = 1, n = m_numBones; i < n; i++) {
            int bone = m_bones[i];
            hkQsTransform tr(ms[i]);
            Mat3x4 bm;
            Quat_ToMatrix3x4(&bm, &tr);
            target->m_records[bone].copyFrom(bm);
        }
    }
}

// FUNCTION: 00624010
void RagdollCtrl::Update(Owner* owner, float dt)
{
    hkaRagdollInstance* rag = m_ragdoll;
    if (rag == 0) return;
    updateGround(rag, dt);
    updateBones(owner);
}
