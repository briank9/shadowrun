// STATUS: 43.9% RagdollCtrl::Update (ground probe + ragdoll->pose bone write). Part 1 matches; frame layout via Frame1/Frame2 slot structs. Left: setRotatedDir/quat setMul SSE2 scheduling, inverse 3x4 product regs, hkArray kept POD (no EH state 4)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <math.h>
#pragma intrinsic(fabs)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_threadMemoryTls;   // 0x0195b754

struct hkQuadReal { float x, y, z, w; };
extern const __declspec(align(16)) hkQuadReal hkQuadRealMinusHalf;   // 0x00feafd0

typedef float hkReal;
typedef float hkSimdReal;

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkVector4(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    __forceinline hkQuadReal& getQuad() { return *(hkQuadReal*)this; }
    __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    __forceinline void setBroadcast(const hkVector4& v, int i) { float r = (&v.x)[i]; x = r; y = r; z = r; w = r; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = J_(J_(a.y + b.y)); z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void addMul4(hkSimdReal r, const hkVector4& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline void addMul4(const hkVector4& a, const hkVector4& b) { x += a.x * b.x; y += a.y * b.y; z += a.z * b.z; w += a.w * b.w; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) {
        x = a.x + m0.x * m1.x; y = a.y + m0.y * m1.y; z = a.z + m0.z * m1.z; w = a.w + m0.w * m1.w; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1.y * v2.z - v1.z * v2.y;
        const hkReal ny = J_(v1.z * v2.x - v1.x * v2.z);
        const hkReal nz = v1.x * v2.y - v1.y * v2.x;
        set(nx, ny, nz, 0.0f);
    }
    __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline hkReal lengthSquared3() const { return (x * x) + (y * y) + (z * z); }
};

struct hkQuaternion {
    hkVector4 m_vec;
    __forceinline const hkVector4& getImag() const { return m_vec; }
    __forceinline hkReal getReal() const { return m_vec.w; }
    __forceinline void setMul(const hkQuaternion& q0, const hkQuaternion& q1, hkVector4& vec) {
        const hkVector4& a = q0.getImag();
        const hkVector4& b = q1.getImag();
        vec.x = a.y * b.z - a.z * b.y;
        vec.y = a.z * b.x - a.x * b.z;
        vec.z = a.x * b.y - a.y * b.x;
        hkReal r0 = q0.m_vec.w;
        vec.x += r0 * b.x; vec.y += r0 * b.y; vec.z += r0 * b.z;
        hkReal r1 = q1.m_vec.w;
        vec.x += r1 * a.x; vec.y += r1 * a.y; vec.z += r1 * a.z;
        hkReal real = q0.getReal() * q1.getReal() - hkReal(q0.m_vec.dot3(q1.m_vec));
        m_vec.x = vec.x; m_vec.y = vec.y; m_vec.z = vec.z;
        m_vec.w = real;
    }
};

__forceinline void setRotatedDir(hkVector4& out, const hkQuaternion& quat, const hkVector4& direction, hkVector4& minusHalf, hkVector4& ret)
{
    minusHalf.getQuad() = hkQuadRealMinusHalf;
    hkVector4 qreal;
    qreal.setBroadcast(quat.m_vec, 3);
    hkVector4 q2minus1;
    q2minus1.setAddMul4(minusHalf, qreal, qreal);
    ret.setMul4(direction, q2minus1);
    hkReal imagDotDir = quat.getImag().dot3(direction);
    ret.addMul4(imagDotDir, quat.getImag());
    hkVector4 imagCrossDir;
    imagCrossDir.setCross(quat.getImag(), direction);
    ret.addMul4(quat.m_vec.w, imagCrossDir);
    out.setAdd4(ret, ret);
}

struct hkQsTransform {
    hkVector4 m_translation;
    hkQuaternion m_rotation;
    hkVector4 m_scale;
    __forceinline hkQsTransform() {}
    __forceinline hkQsTransform(const hkQsTransform& o) : m_translation(o.m_translation), m_scale(o.m_scale) { m_rotation.m_vec = o.m_rotation.m_vec; }
    __forceinline void setMul(const hkQsTransform& aTb, const hkQsTransform& bTc, hkVector4& mh, hkVector4& ret) {
        setRotatedDir(m_translation, aTb.m_rotation, bTc.m_translation, mh, ret);
        m_translation.setAdd4(aTb.m_translation, m_translation);
        m_rotation.setMul(aTb.m_rotation, bTc.m_rotation, mh);
        m_scale.setMul4(aTb.m_scale, bTc.m_scale);
    }
};

struct hkTransform {
    hkVector4 m_col0, m_col1, m_col2, m_translation;
    __forceinline hkTransform() {}
    __forceinline hkTransform(const hkTransform& o) : m_col0(o.m_col0), m_col1(o.m_col1), m_col2(o.m_col2), m_translation(o.m_translation) {}
    __forceinline void copyFrom(const hkTransform& o) { m_col0 = o.m_col0; m_col1 = o.m_col1; m_col2 = o.m_col2; m_translation = o.m_translation; }
    hkTransform& operator=(const hkTransform& o);    // 0x005048d0
};

struct Vec3 { float x, y, z;
    __forceinline Vec3& operator=(const Vec3& s) { x = s.x; y = s.y; z = s.z; return *this; } };
struct Mat3x4 {
    Vec3 c0, c1, c2, t;
    __forceinline Mat3x4() {}
    Mat3x4& operator=(const Mat3x4& o);              // 0x004ceb80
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

template <class T> struct hkArrayP {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline void init(T* ptr, int size, int capacity) { m_data = ptr; m_size = size; m_capacityAndFlags = capacity | 0x80000000; }
    __forceinline void destroy() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkThreadMemory::getInstance().deallocateChunk(m_data, cap * sizeof(T), 0x15);
        }
    }
    __forceinline T& operator[](int i) const { return m_data[i]; }
};

template <class T> struct __declspec(align(16)) hkLocalBuffer {
    T* m_p;
    __forceinline hkLocalBuffer(int n) { m_p = (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T)); }
    __forceinline ~hkLocalBuffer() { hkThreadMemory::getInstance().deallocateStack(m_p); }
    __forceinline T* begin() { return J_(m_p); }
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
    void setPoseLocalSpace(const hkArrayP<hkQsTransform>& pose);   // 0x00a432a0
    const hkArrayP<hkQsTransform>& getSyncedPoseModelSpace();      // 0x00a44390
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


struct __declspec(align(16)) Frame1 {
    hkVector4 pad24;                    // esp+0x24
    hkVector4 posA;                     // esp+0x34
    int pad44[3];
    hkpRigidBody* b;                    // esp+0x50
    hkTransform tA;                     // esp+0x54
    float pad94[12];
    hkVector4 posB;                     // esp+0xc4
    hkTransform tmp;                    // esp+0xd4
    hkpClosestCdPointCollector c2;      // esp+0x114
    hkVector4 pad154;
    hkTransform tB;                     // esp+0x164
};

struct __declspec(align(16)) Frame2 {
    float ret[4];                       // esp+0x24
    float minusHalf[4];                 // esp+0x34
    int pad44[3];
    BoneTarget* target;                 // esp+0x50
    float s54[16];                      // esp+0x54: out / loop copy
    float m94[12];                      // esp+0x94
    int arr[4];                         // esp+0xc4
    float sd4[16];                      // esp+0xd4: wb / loop matrix
    float inv[16];                      // esp+0x114
    int pad154[3];
    const hkArrayP<hkQsTransform>* ms;  // esp+0x160
    float qs[16];                       // esp+0x164
};

__forceinline void RagdollCtrl::updateGround(hkaRagdollInstance* rag, float dt)
{
    int st = m_state;
    if (st == 3 || st == 4 || st == 2) {
        hkpClosestCdPointCollector c1;
        Frame1 f;
        int fr = g_frameInfo->frame;
        if (fr - (fr / 3) * 3 == m_phase) {
            hkpRigidBody* bA = rag->m_rigidBodies[m_boneA];
            hkpRigidBody* bB = rag->m_rigidBodies[m_boneB];
            Phantom* pA = m_phantomA;
            Phantom* pB = m_phantomB;
            float t = g_world->holder->src->time;
            bA->m_motion.approxTransformAt(t, &f.tA);
            bB->m_motion.approxTransformAt(t, &f.tB);
            if (f.tB.m_translation.y < f.tA.m_translation.y) {
                f.tmp.copyFrom(f.tA);
                Phantom* p = pA;
                f.b = bA;
                f.tA = f.tB;
                bA = bB;
                pA = pB;
                f.tB = f.tmp;
                pB = p;
                bB = f.b;
            }
            hkVector4 velB = bB->m_linearVelocity;
            hkVector4 velA = bA->m_linearVelocity;
            if (m_grounded || (velB.lengthSquared3() > 0.1f && velA.lengthSquared3() > 0.1f)) {
                f.posA = f.tA.m_translation;
                f.posA.y = f.tA.m_translation.y - 0.2f;
                pA->setPosition(f.posA, 0.0f);
                pA->getClosestPoints(c1);
                m_grounded = true;
                if (c1.hasHit() && (c1.m_hitPoint.m_contact.m_separatingNormal.y > 0.6f || (float)fabs(J_(velA.y)) <= 0.3f))
                    m_grounded = false;
                if (m_grounded) {
                    f.posB = f.tB.m_translation;
                    f.posB.y = f.tB.m_translation.y - 0.2f;
                    pB->setPosition(f.posB, 0.0f);
                    pB->getClosestPoints(f.c2);
                    if (f.c2.hasHit() && (f.c2.m_hitPoint.m_contact.m_separatingNormal.y > 0.6f || (float)fabs(velB.y) <= 0.3f))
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
        Frame2 f;
        f.target = owner->m_handle.Get();
        Mat3x4 mat;
        float one = g_one;
        float zero = g_zero;
        mat.c0.x = one;  mat.c0.y = zero; mat.c0.z = zero;
        mat.c1.x = zero; mat.c1.y = one;  mat.c1.z = zero;
        mat.c2.x = zero; mat.c2.y = zero; mat.c2.z = one;
        mat.t.x = zero;  mat.t.y = zero;  mat.t.z = zero;
        GetBoneMatrix(&mat, m_bones[0]);
        hkQsTransform& qs = *(hkQsTransform*)f.qs;
        Xform_InitFromSource(&qs, &mat);
        hkLocalBuffer<hkQsTransform> poseA(m_skelA->m_numBones);
        hkLocalBuffer<hkQsTransform> poseB(m_skelB->m_numBones);
        m_ragdoll->getPoseWorldSpace(poseB.begin(), qs);
        MapPose(m_mapper, poseB.begin(), m_skelA->m_referencePose, poseA.begin(), 2);
        hkArrayP<hkQsTransform>& arr = *(hkArrayP<hkQsTransform>*)f.arr;
        arr.init(poseA.begin(), m_skelA->m_numBones, m_skelA->m_numBones);
        m_pose->setPoseLocalSpace(arr);
        f.ms = &m_pose->getSyncedPoseModelSpace();
        hkQsTransform& wb = *(hkQsTransform*)f.sd4;
        wb.setMul(qs, (*f.ms)[0], *(hkVector4*)f.minusHalf, *(hkVector4*)f.ret);
        Mat3x4& m = *(Mat3x4*)f.m94;
        Quat_ToMatrix3x4(&m, &wb);
        Mat3x4& inv = *(Mat3x4*)f.inv;
        inv = mat;
        float& x = f.ret[0];
        x = -inv.t.x;
        float& y = f.s54[10];
        y = inv.t.y;
        float z = inv.t.z;
        inv.t.x = inv.c0.x * x - y * inv.c0.y - z * inv.c0.z;
        inv.t.y = inv.c1.x * x - y * inv.c1.y - z * inv.c1.z;
        inv.t.z = J_(inv.c2.x * x - y * inv.c2.y - z * inv.c2.z);
        Mat3x4& out = *(Mat3x4*)f.s54;
        out.c0.x = inv.c0.x * m.c0.x + inv.c0.y * m.c0.y + inv.c0.z * m.c0.z;
        out.c1.x = inv.c0.x * m.c1.x + inv.c0.y * m.c1.y + inv.c0.z * m.c1.z;
        out.c2.x = inv.c0.x * m.c2.x + inv.c0.y * m.c2.y + inv.c0.z * m.c2.z;
        out.t.x  = inv.c0.x * m.t.x  + inv.c0.y * m.t.y  + inv.c0.z * m.t.z + inv.t.x;
        out.c0.y = inv.c1.x * m.c0.x + inv.c1.y * m.c0.y + inv.c1.z * m.c0.z;
        out.c1.y = inv.c1.x * m.c1.x + inv.c1.y * m.c1.y + inv.c1.z * m.c1.z;
        out.c2.y = inv.c1.x * m.c2.x + inv.c1.y * m.c2.y + inv.c1.z * m.c2.z;
        out.t.y  = inv.c1.x * m.t.x  + inv.c1.y * m.t.y  + inv.c1.z * m.t.z + inv.t.y;
        out.c0.z = J_(inv.c2.x * m.c0.x + inv.c2.y * m.c0.y + inv.c2.z * m.c0.z);
        out.c1.z = inv.c2.x * m.c1.x + inv.c2.y * m.c1.y + inv.c2.z * m.c1.z;
        out.c2.z = inv.c2.x * m.c2.x + inv.c2.y * m.c2.y + inv.c2.z * m.c2.z;
        out.t.z  = inv.c2.x * m.t.x  + inv.c2.y * m.t.y  + inv.c2.z * m.t.z + inv.t.z;
        f.target->SetRecord(m_bones[0], out);
        int& n = *(int*)&f.ret[0];
        n = m_numBones;
        for (int i = 1; i < n; i++) {
            int bone = m_bones[i];
            hkQsTransform& tr = *(hkQsTransform*)f.s54;
            const hkQsTransform& src = (*f.ms)[i];
            tr.m_translation = src.m_translation; tr.m_rotation.m_vec = src.m_rotation.m_vec; tr.m_scale = src.m_scale;
            Mat3x4& bm = *(Mat3x4*)f.sd4;
            Quat_ToMatrix3x4(&bm, &tr);
            Mat3x4& dst = f.target->m_records[bone];
            dst.c0 = bm.c0; dst.c1 = bm.c1; dst.c2 = bm.c2; dst.t = bm.t;
        }
        arr.destroy();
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
