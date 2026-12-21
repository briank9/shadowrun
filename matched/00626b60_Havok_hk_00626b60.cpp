// STATUS: 17.5% (insn-aligned 58%) full translation: ragdoll driver update (hkaPose sync, hkQsTransform setMul + applyHardKeyFrame / powered-constraint driveToPose / rigid-body controller ControlData). Remaining: SSE2 double-promoted register allocation in the inverse-transform and 3x4 build blocks (ours ~39 B shorter there, fewer spills), state-1 loop ~60 B longer, frame 0x218 vs 0x238.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <math.h>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tls_195b754;
extern int g_012790c4;

struct hkBool {
    char m_bool;
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) { m_bool = (char)b; }
    __forceinline operator bool() const { return m_bool != 0; }
};

struct __declspec(align(16)) hkQuadReal { float x, y, z, w; };

class __declspec(align(16)) hkVector4 {
public:
    float x, y, z, w;
    __forceinline hkQuadReal& getQuad() { return *reinterpret_cast<hkQuadReal*>(this); }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void addMul4(float r, const hkVector4& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline void addMul4(const hkVector4& a, const hkVector4& b) { x += a.x * b.x; y += a.y * b.y; z += a.z * b.z; w += a.w * b.w; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) { x = a.x + m0.x * m1.x; y = a.y + m0.y * m1.y; z = a.z + m0.z * m1.z; w = a.w + m0.w * m1.w; }
    __forceinline void setBroadcast(const hkVector4& v, int i) { float r = (&v.x)[i]; x = r; y = r; z = r; w = r; }
    __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const float nx = v1.y * v2.z - v1.z * v2.y;
        const float ny = v1.z * v2.x - v1.x * v2.z;
        const float nz = v1.x * v2.y - v1.y * v2.x;
        set(nx, ny, nz, 0.0f);
    }
    __forceinline float dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline float lengthInverse4() const {
        float l2 = (x * x) + (y * y) + (z * z) + (w * w);
        return l2 ? 1.0f / sqrtf(l2) : 0;
    }
    __forceinline void normalize4() { mul4(lengthInverse4()); }
    __forceinline float lengthInverse4b() const {
        float l2 = (x * x) + (y * y) + (z * z) + (w * w);
        float r;
        if (l2 != 0.0f) r = 1.0f / sqrtf(l2); else r = 0.0f;
        return r;
    }
    __forceinline void normalize4b() { mul4(lengthInverse4b()); }
    __forceinline void setRotatedDir(const class hkQuaternion& q, const hkVector4& d);
};

extern const hkQuadReal hkQuadRealMinusHalf;

class hkQuaternion {
public:
    hkVector4 m_vec;
    __forceinline const hkVector4& getImag() const { return m_vec; }
    __forceinline float getReal() const { return m_vec.w; }
    __forceinline void setMul(const hkQuaternion& q0, const hkQuaternion& q1) {
        hkVector4 vec;
        vec.setCross(q0.getImag(), q1.getImag());
        vec.addMul4(q0.m_vec.w, q1.getImag());
        vec.addMul4(q1.m_vec.w, q0.getImag());
        float real = q0.getReal() * q1.getReal() - float(q0.m_vec.dot3(q1.m_vec));
        m_vec = vec;
        m_vec.w = real;
    }
    __forceinline void normalize() { m_vec.normalize4(); }
    __forceinline void normalizeB() { m_vec.normalize4b(); }
    hkBool isOk() const;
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
    float imagDotDir = quat.getImag().dot3(direction);
    ret.addMul4(imagDotDir, quat.getImag());
    hkVector4 imagCrossDir;
    imagCrossDir.setCross(quat.getImag(), direction);
    ret.addMul4(imagCrossDir, qreal);
    this->setAdd4(ret, ret);
}

class hkQsTransform {
public:
    hkVector4 m_translation;
    hkQuaternion m_rotation;
    hkVector4 m_scale;
    __forceinline void setMul(const hkQsTransform& aTb, const hkQsTransform& bTc) {
        hkVector4 extraTrans;
        extraTrans.setRotatedDir(aTb.m_rotation, bTc.m_translation);
        m_translation.setAdd4(aTb.m_translation, extraTrans);
        m_rotation.setMul(aTb.m_rotation, bTc.m_rotation);
        m_scale.setMul4(aTb.m_scale, bTc.m_scale);
    }
};

template <typename T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    __forceinline int getSize() const { return m_size; }
};

class hkThreadMemory {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04();
    virtual void* onStackOverflow(int nbytes);
    virtual void onStackUnderflow(void* p);
    struct Stack { char* m_current; Stack* m_prev; char* m_base; char* m_end; };
    int m_pad[7];
    Stack m_stack;

    void* allocateChunk(int nbytes, int cl);
    void deallocateChunk(void* p, int nbytes, int cl);

    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_tls_195b754); }
    __forceinline void* allocateStack(int nbytesin) {
        int actualBytes = (nbytesin + 16) & (~((16) - 1));
        char* p = m_stack.m_current;
        char* end = p + actualBytes;
        if (end <= m_stack.m_end) {
            m_stack.m_current = end;
            return p;
        } else {
            return onStackOverflow(actualBytes);
        }
    }
    __forceinline void deallocateStack(void* p) {
        m_stack.m_current = static_cast<char*>(p);
        if (p == m_stack.m_base) {
            onStackUnderflow(p);
        }
    }
};

template <typename T> __forceinline T* hkAllocateStack(int n) {
    hkThreadMemory& mem = hkThreadMemory::getInstance();
    return static_cast<T*>(mem.allocateStack(n * sizeof(T)));
}
template <typename T> __forceinline void hkDeallocateStack(T* p) {
    hkThreadMemory::getInstance().deallocateStack(static_cast<void*>(p));
}

template <typename T> class hkLocalBuffer {
public:
    T* m_data;
    __forceinline hkLocalBuffer(int n) { m_data = hkAllocateStack<T>(n); }
    __forceinline ~hkLocalBuffer() { hkDeallocateStack(m_data); }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline T* begin() { return m_data; }
};

template <typename T> class hkObjArray {   // hkArray with ctor/dtor
public:
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline hkObjArray(int n) {
        m_data = (T*)hkThreadMemory::getInstance().allocateChunk(n * sizeof(T), 0x15);
        m_size = n;
        m_capacityAndFlags = n;
    }
    __forceinline hkObjArray(T* buf, int size, int cap) : m_data(buf), m_size(size), m_capacityAndFlags(cap | 0x80000000) {}
    __forceinline ~hkObjArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkThreadMemory::getInstance().deallocateChunk(m_data, cap * sizeof(T), 0x15);
        }
    }
    __forceinline T& operator[](int i) { return m_data[i]; }
};

template <typename T> __forceinline T hkMin2(T x, T y) { return x > y ? y : x; }
template <typename T> __forceinline T hkMax2(T x, T y) { return x < y ? y : x; }

// ---- game side ----
struct Vec3 { float x, y, z; __forceinline Vec3() {} __forceinline Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct Xform { Vec3 r0, r1, r2, t; };

struct hkpRigidBody { char pad[0x5c]; float m_5c; __forceinline void Set5c(float f) { m_5c = f; } };
struct hkpConstraintInstance;
struct hkaSkeleton { char pad[0x10]; int m_numBones; };
struct hkaRagdollInstance {
    char pad0[8];
    hkArray<hkpRigidBody*> m_rigidBodies;          // +0x08
    hkArray<hkpConstraintInstance*> m_constraints; // +0x14
    hkaSkeleton* m_skeleton;                        // +0x20
};

struct ControlData {
    float m_hierarchyGain, m_velocityDamping, m_accelerationGain, m_velocityGain;
    float m_positionGain, m_positionMaxLinearVelocity, m_positionMaxAngularVelocity, m_snapGain;
    float m_snapMaxLinearVelocity, m_snapMaxAngularVelocity, m_snapMaxLinearDistance, m_snapMaxAngularDistance;
};
struct RBController {
    ControlData* m_controlData;
    void driveToPose(float dt, const hkQsTransform* poseLocal, const hkQsTransform& worldFromModel, float* stressOut);
};
struct hkaPose {
    const hkArray<hkQsTransform>& getSyncedPoseLocalSpace();
    const hkArray<hkQsTransform>& getSyncedPoseModelSpace();
    void syncAll();
    void setPoseModelSpace(const hkObjArray<hkQsTransform>& p);
};

struct GameObj { char pad[0xc0]; Xform m_xf; char padf0[0x260 - 0xf0]; Xform* m_bones; };
struct HandleEntry { GameObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
struct Actor { char pad[0x60]; unsigned m_handle; };

__forceinline GameObj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    GameObj* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

void __cdecl Xform_ToQs(hkQsTransform* out, const Xform* x);
hkBool __cdecl hk_00b65220(hkpConstraintInstance* c, float a, float b);
void __cdecl hk_00ac3bc0(hkpRigidBody* b, void (__cdecl* cb)());
void __cdecl hk_00ac3a80();
void __cdecl hk_00a3e940(void* a, hkaPose* b, hkaPose* c, int d);
void __cdecl applyHardKeyFrame(const hkVector4& pos, const hkQuaternion& rot, float invDt, hkpRigidBody* body);
void __cdecl hk_00b449a0(hkaRagdollInstance* r, const hkQsTransform* pose);

struct RagdollCtl {
    char pad00[0x1c];
    hkaRagdollInstance* m_ragdoll; // 1c
    int m_20;
    void* m_24;
    hkaSkeleton* m_ragSkel;        // 28
    hkaSkeleton* m_animSkel;       // 2c
    RBController* m_rbCtl;         // 30
    hkaPose* m_pose34;             // 34
    hkaPose* m_pose38;             // 38
    char pad3c[0x60 - 0x3c];
    bool m_60;
    char pad61[3];
    int m_64;
    int m_68;
    float m_6c;
    float m_70;
    float m_74;
    int m_78;
    bool m_7c;
    char pad7d[3];
    float m_80, m_84, m_88, m_8c;
    char pad90[0xdc - 0x90];
    int* m_boneMap;                // dc
    int m_numMapped;               // e0
    char pade4[0xf4 - 0xe4];
    float* m_5cSaved;              // f4
    char padf8[0x118 - 0xf8];
    int m_state;                   // 118
    bool m_pending;                // 11c
    char pad11d[3];
    int m_120;
    unsigned char m_124;

    void ApplyStateTransition(int ctx, int a, unsigned char b, int c);
    Xform GetBoneXform(int bone);
    void Blend(float a, float b);
    void Update(const Xform* worldXf, Actor* actor, float dt);
};

// FUNCTION: 00626b60
void RagdollCtl::Update(const Xform* worldXf, Actor* actor, float dt)
{
    if (m_ragdoll == 0)
        return;
    if (m_pending) {
        ApplyStateTransition(g_012790c4, m_120, m_124, 0);
        m_pending = false;
    }
    int st = m_state;
    if (st == 4 || st == 2 || st == 3) {
        m_6c += dt;
        m_70 += dt;
        if (m_70 < 0.5f) {
            hkArray<hkpConstraintInstance*>& cs = m_ragdoll->m_constraints;
            for (int i = cs.getSize() - 1; i > -1; i--) {
                if (hk_00b65220(cs[i], 0.1f, 0.8f))
                    break;
            }
        }
        if ((m_74 > 2.0f && m_64 != 2) || m_64 == 1) {
            if (!m_7c) {
                m_7c = true;
                int n = m_ragdoll->m_skeleton->m_numBones;
                for (int i = 0; i < n; i++) {
                    hkpRigidBody* rb = m_ragdoll->m_rigidBodies[i];
                    rb->Set5c(1.0f);
                    hk_00ac3bc0(rb, hk_00ac3a80);
                }
            }
        } else if ((m_74 <= 2.0f || m_64 == 2) && m_7c) {
            m_7c = false;
            int n = m_ragdoll->m_skeleton->m_numBones;
            for (int i = 0; i < n; i++) {
                hkpRigidBody* rb = m_ragdoll->m_rigidBodies[i];
                rb->Set5c(m_5cSaved[i]);
                hk_00ac3bc0(rb, hk_00ac3a80);
            }
        }
    }
    st = m_state;
    if (st != 1 && st != 4 && st != 2)
        return;

    GameObj* obj = Resolve(&g_HandleTable[actor->m_handle & 0xffff], actor->m_handle);
    Xform R = obj->m_xf;
    float tx = R.r0.x * -R.t.x - R.r0.y * R.t.y - R.r0.z * R.t.z;
    float ty = -R.t.x * R.r1.x - R.t.y * R.r1.y - R.t.z * R.r1.z;
    float tz = -R.t.x * R.r2.x - R.t.y * R.r2.y - R.t.z * R.r2.z;
    R.t.x = tx; R.t.y = ty; R.t.z = tz;

    hkQsTransform worldFromModel; Xform_ToQs(&worldFromModel, worldXf);
    hkLocalBuffer<hkQsTransform> poseBuf(m_animSkel->m_numBones);
    hkQsTransform* out = poseBuf.begin();
    int nb = m_numMapped;
    {
        Xform b = GetBoneXform(m_boneMap[0]);
        Xform m;
        m.r0.x = b.r0.x * R.r0.x + b.r0.y * R.r0.y + b.r0.z * R.r0.z;
        m.r1.x = b.r1.x * R.r0.x + b.r1.y * R.r0.y + b.r1.z * R.r0.z;
        m.t.x = b.t.x * R.r0.x + b.t.y * R.r0.y + b.t.z * R.r0.z + R.t.x;
        m.r0.y = b.r0.x * R.r1.x + b.r0.y * R.r1.y + b.r0.z * R.r1.z;
        m.r1.y = b.r1.x * R.r1.x + b.r1.y * R.r1.y + b.r1.z * R.r1.z;
        m.t.y = b.t.x * R.r1.x + b.t.y * R.r1.y + b.t.z * R.r1.z + R.t.y;
        m.r0.z = b.r0.x * R.r2.x + b.r0.y * R.r2.y + b.r0.z * R.r2.z;
        m.r1.z = b.r1.x * R.r2.x + b.r1.y * R.r2.y + b.r1.z * R.r2.z;
        m.t.z = b.t.x * R.r2.x + b.t.y * R.r2.y + b.t.z * R.r2.z + R.t.z;
        float s0 = 1.0f / sqrtf(m.r0.x * m.r0.x + m.r0.y * m.r0.y + m.r0.z * m.r0.z);
        m.r0.x = s0 * m.r0.x; m.r0.y = s0 * m.r0.y; m.r0.z = s0 * m.r0.z;
        float s1 = 1.0f / sqrtf(m.r1.x * m.r1.x + m.r1.y * m.r1.y + m.r1.z * m.r1.z);
        m.r1.x = s1 * m.r1.x; m.r1.y = s1 * m.r1.y; m.r1.z = s1 * m.r1.z;
        m.r2.x = m.r0.y * m.r1.z - m.r0.z * m.r1.y;
        m.r2.y = m.r0.z * m.r1.x - m.r0.x * m.r1.z;
        m.r2.z = m.r0.x * m.r1.y - m.r0.y * m.r1.x;
        hkQsTransform q; Xform_ToQs(&q, &m); out[0] = q;
    }
    {
        hkQsTransform* o = out + 1;
        for (int i = 1; i < nb; i++, o++) {
            hkQsTransform q; Xform_ToQs(&q, &obj->m_bones[m_boneMap[i]]); *o = q;
        }
    }
    int np = m_animSkel->m_numBones;
    hkObjArray<hkQsTransform> pose(out, np, np);
    m_pose34->setPoseModelSpace(pose);
    hk_00a3e940(m_24, m_pose34, m_pose38, 2);
    m_pose38->syncAll();

    st = m_state;
    if (st == 1) {
        const hkArray<hkQsTransform>& model = m_pose38->getSyncedPoseModelSpace();
        float invDt = 1.0f / dt;
        int n = m_ragdoll->m_skeleton->m_numBones;
        for (int i = 0; i < n; i++) {
            hkpRigidBody* rb = m_ragdoll->m_rigidBodies[i];
            hkQsTransform w;
            w.setMul(worldFromModel, model[i]);
            w.m_rotation.normalize();
            applyHardKeyFrame(w.m_translation, w.m_rotation, invDt, rb);
        }
    } else if (st == 4) {
        const hkArray<hkQsTransform>& local = m_pose38->getSyncedPoseLocalSpace();
        int n = m_ragSkel->m_numBones;
        hkObjArray<hkQsTransform> tmp(n);
        for (int i = 0; i < n; i++) {
            tmp[i] = local[i];
            if (!tmp[i].m_rotation.isOk())
                tmp[i].m_rotation.normalizeB();
        }
        if (m_60 && m_6c > 0.15f) {
            m_80 = 1.0f;
            m_84 = 0.0f;
        } else {
            m_80 = 0.0f;
            m_84 = 1.0f;
        }
        if (m_88 < m_80) {
            m_88 += dt * 3.0f;
            m_88 = hkMin2(m_88, 1.0f);
        } else if (m_88 > m_80) {
            m_88 -= dt * 8.0f;
            m_88 = hkMax2(m_88, 0.0f);
        }
        if (m_8c < m_84) {
            m_8c += dt * 3.0f;
            m_8c = hkMin2(m_8c, 1.0f);
        } else if (m_8c > m_84) {
            m_8c -= dt * 8.0f;
            m_8c = hkMax2(m_8c, 0.0f);
        }
        Blend(m_88, m_8c);
        if (m_88 > 0.0f)
            hk_00b449a0(m_ragdoll, tmp.m_data);
    } else if (st == 2) {
        const hkArray<hkQsTransform>& local = m_pose38->getSyncedPoseLocalSpace();
        ControlData& cd = *m_rbCtl->m_controlData;
        cd.m_hierarchyGain = 0.17f;
        cd.m_velocityDamping = 0.0f;
        cd.m_accelerationGain = 1.0f;
        cd.m_velocityGain = 0.6f;
        cd.m_positionGain = 0.33f;
        cd.m_positionMaxLinearVelocity = 1.4f;
        cd.m_positionMaxAngularVelocity = 1.8f;
        cd.m_snapGain = 0.1f;
        cd.m_snapMaxLinearVelocity = 0.3f;
        cd.m_snapMaxAngularVelocity = 0.3f;
        cd.m_snapMaxLinearDistance = 0.03f;
        cd.m_snapMaxAngularDistance = 0.1f;
        hkLocalBuffer<float> stress(m_ragdoll->m_rigidBodies.getSize());
        m_rbCtl->driveToPose(dt, local.m_data, worldFromModel, stress.begin());
    }
}
