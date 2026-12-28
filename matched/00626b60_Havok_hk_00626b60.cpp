// STATUS: 76.9% (88 of 1324 rows wrong; was 200 at 62.1%) frame 0x238 equal; left: a few low stack slots 4 bytes too high, operand order in the 3x4 product, the quaternion product and the last normalize
// DOES: [Animation] Per-frame ragdoll driver of a character: maps the animated bone matrices to the ragdoll pose in world space and drives the ragdoll bodies toward it (keyframed, powered or by a rigid body controller).
// NAME: RagdollCtrl::Drive (made up)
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
extern const hkQuadReal hkQuadRealMinusHalf;
#include <math.h>
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  union { hkReal v[4]; struct { hkReal x,y,z,w; }; };
  hkVector4() {}
  __forceinline hkVector4(const hkVector4& o) { v[0]=o.v[0]; v[1]=o.v[1]; v[2]=o.v[2]; v[3]=o.v[3]; }
  __forceinline float lengthSquared3() const { return v[0]*v[0]+v[1]*v[1]+v[2]*v[2]; }
  float read(int i) const { return v[i]; }
  __forceinline float lengthSquared4() const { return v[0]*v[0]+v[1]*v[1]+v[2]*v[2]+v[3]*v[3]; }
  __forceinline float dot4(const hkVector4& a) const { return v[0]*a(0)+v[1]*a(1)+v[2]*a(2)+v[3]*a(3); }
  __forceinline void mul4(hkReal s) { v[0] *= s; v[1] *= s; v[2] *= s; v[3] *= s; }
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
  typedef float Scalar;
  __forceinline Scalar dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2.v[2] - v1(2) * v2.v[1]; const hkReal ny = v1(2) * v2.v[0] - v1(0) * v2.v[2]; const hkReal nz = v1(0) * v2.v[1] - v1(1) * v2.v[0];
    v[0] = nx; v[1] = ny; v[2] = nz; v[3] = 0.0f;
  }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
};
struct hkQuaternion {
  hkVector4 m_vec;
  hkQuaternion() {}
  __forceinline hkQuaternion(const hkQuaternion& o) : m_vec(o.m_vec) {}
  float value() const { return m_vec(3); }
  const hkVector4& getImag() const { return m_vec; }
  hkBool isOk() const;
//NORMB
  __forceinline void setMul(const hkQuaternion& q0, const hkQuaternion& q1) {
    hkVector4 vec;
    vec.setCross(q0.getImag(), q1.getImag());
    vec.addMul4(q0.m_vec(3), q1.getImag());
    vec.addMul4(q1.m_vec(3), q0.getImag());
    hkReal real = q0.m_vec(3) * q1.m_vec(3) - hkReal(q0.m_vec.dot3(q1.m_vec));
    m_vec = vec;
    m_vec(3) = real;
  }
  __forceinline void normalize() {
    float n = m_vec.v[0] * m_vec.v[0] + m_vec.v[1] * m_vec.v[1] + m_vec.v[2] * m_vec.v[2] + m_vec.v[3] * m_vec.v[3];
    float inv; if (n != 0.0f) inv = 1.0f / sqrtf(n); else inv = 0.0f;
    m_vec.mul4(inv);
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
    rotated.setRotatedDir(a.m_rotation, b.m_translation); m_translation.setAdd4(a.m_translation, rotated); m_rotation.setMul(a.m_rotation, b.m_rotation);
    m_scale.setMul4(a.m_scale, b.m_scale);
  }
};


__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 minusHalf; *(hkQuadReal*)&minusHalf = hkQuadRealMinusHalf;
  const hkReal qreal = quat.m_vec(3);
  hkVector4 q2minus1;
  for (int i = 0; i < 4; i++) q2minus1(i) = qreal * qreal + minusHalf(i);
  hkQuadReal ret;
  ret.x = direction(0) * q2minus1(0); ret.y = direction(1) * q2minus1(1); ret.z = direction(2) * q2minus1(2); ret.w = direction(3) * q2minus1(3);
  const Scalar imagDotDir = quat.getImag().dot3(direction);
  ret.x += imagDotDir * quat.m_vec(0); ret.y += imagDotDir * quat.m_vec(1); ret.z += imagDotDir * quat.m_vec(2); ret.w += imagDotDir * quat.m_vec(3);
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.getImag(), direction);
  ret.x += qreal * imagCrossDir(0); ret.y += qreal * imagCrossDir(1); ret.z += qreal * imagCrossDir(2); ret.w += qreal * imagCrossDir(3);
  v[0] = ret.x + ret.x; v[1] = ret.y + ret.y; v[2] = ret.z + ret.z; v[3] = ret.w + ret.w;
}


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
    int m_size;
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
struct Vec3 {
    float x, y, z;
    __forceinline Vec3() {}
    __forceinline float length() const { return sqrtf(x * x + y * y + z * z); }
    __forceinline Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline Vec3& operator=(const Vec3& s) { x = s.x; y = s.y; z = s.z; return *this; }
};
struct __declspec(align(16)) Mat3x4 {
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
        r[0].x = s(0, 0);
        r[0].y = s(1, 0);
        r[0].z = s(2, 0);
        r[1].x = s(0, 1);
        r[1].y = s(1, 1);
        r[1].z = s(2, 1);
        r[2].x = s(0, 2);
        r[2].y = s(1, 2);
        r[2].z = s(2, 2);
        t.x = s(0, 0) * -s.t.x - s.t.y * s(0, 1) - s.t.z * s(0, 2); t.y = s(1, 0) * -s.t.x - s.t.y * s(1, 1) - s.t.z * s(1, 2); t.z = s(2, 0) * -s.t.x - s.t.y * s(2, 1) - s.t.z * s(2, 2);
        return *this;
    }
    __forceinline void setMul(const Mat3x4& a, const Mat3x4& b) {
        (*this)(0, 0) = a.at(0, 0) * (&b.r[0].x)[0] + a.at(0, 1) * (&b.r[1].x)[0] + a.at(0, 2) * (&b.r[2].x)[0];
        (*this)(1, 0) = a.at(1, 0) * (&b.r[0].x)[0] + a.at(1, 1) * (&b.r[1].x)[0] + a.at(1, 2) * (&b.r[2].x)[0];
        (*this)(2, 0) = a.at(2, 0) * (&b.r[0].x)[0] + a.at(2, 1) * (&b.r[1].x)[0] + a.at(2, 2) * (&b.r[2].x)[0];
        (*this)(3, 0) = a.at(3, 0) * (&b.r[0].x)[0] + a.at(3, 1) * (&b.r[1].x)[0] + a.at(3, 2) * (&b.r[2].x)[0] + (&b.r[3].x)[0];
        (*this)(0, 1) = a.at(0, 0) * (&b.r[0].x)[1] + a.at(0, 1) * (&b.r[1].x)[1] + a.at(0, 2) * (&b.r[2].x)[1];
        (*this)(1, 1) = a.at(1, 0) * (&b.r[0].x)[1] + a.at(1, 1) * (&b.r[1].x)[1] + a.at(1, 2) * (&b.r[2].x)[1];
        (*this)(2, 1) = a.at(2, 0) * (&b.r[0].x)[1] + a.at(2, 1) * (&b.r[1].x)[1] + a.at(2, 2) * (&b.r[2].x)[1];
        (*this)(3, 1) = a.at(3, 0) * (&b.r[0].x)[1] + a.at(3, 1) * (&b.r[1].x)[1] + a.at(3, 2) * (&b.r[2].x)[1] + (&b.r[3].x)[1];
        (*this)(0, 2) = a.at(0, 0) * (&b.r[0].x)[2] + a.at(0, 1) * (&b.r[1].x)[2] + a.at(0, 2) * (&b.r[2].x)[2];
        (*this)(1, 2) = a.at(1, 0) * (&b.r[0].x)[2] + a.at(1, 1) * (&b.r[1].x)[2] + a.at(1, 2) * (&b.r[2].x)[2];
        (*this)(2, 2) = a.at(2, 0) * (&b.r[0].x)[2] + a.at(2, 1) * (&b.r[1].x)[2] + a.at(2, 2) * (&b.r[2].x)[2];
        (*this)(3, 2) = a.at(3, 0) * (&b.r[0].x)[2] + a.at(3, 1) * (&b.r[1].x)[2] + a.at(3, 2) * (&b.r[2].x)[2] + (&b.r[3].x)[2];
    }
    __forceinline void orthonormalize() {
        float l0 = sqrtf(at(0, 0) * at(0, 0) + at(0, 1) * at(0, 1) + at(0, 2) * at(0, 2)); float s0 = 1.0f / l0;
        r[0].x *= s0;
        r[0].y *= s0;
        r[0].z *= s0;
        float l1 = sqrtf(at(1, 0) * at(1, 0) + at(1, 1) * at(1, 1) + at(1, 2) * at(1, 2)); float s1 = 1.0f / l1;
        r[1].x *= s1;
        r[1].y *= s1;
        r[1].z *= s1;
        r[2].x = r[0].y * r[1].z - r[0].z * r[1].y; r[2].y = r[0].z * r[1].x - r[0].x * r[1].z; r[2].z = r[0].x * r[1].y - r[0].y * r[1].x;
    }
};
typedef Mat3x4 Xform;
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
            for (int i = cs.getSize() - 1; i >= 0; i--) {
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
    Mat3x4 R(obj->m_xf); R.invert();
    hkQsTransform worldFromModel; Xform_ToQs(&worldFromModel, worldXf);
    hkLocalBuffer<hkQsTransform> poseBuf(m_animSkel->m_numBones);
    const int nb = m_numMapped;
    {
        const int root = m_boneMap[0]; Xform b = GetBoneXform(root); Mat3x4 m; m.setMul(b, R);
        m.orthonormalize();
        hkQsTransform q; Xform_ToQs(&q, &m); poseBuf[0] = q;
    }
    {
        for (int i = 1; i < nb; i++) {
            const Xform& bx = obj->m_bones[m_boneMap[i]]; hkQsTransform q; Xform_ToQs(&q, &bx); poseBuf[i] = q;
        }
    }
    hkObjArray<hkQsTransform> pose(poseBuf.begin(), m_animSkel->m_numBones, m_animSkel->m_numBones);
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
            const hkQsTransform& m = model[i];
            hkQsTransform w;
            hkVector4 rotated;
            rotated.setRotatedDir(worldFromModel.m_rotation, m.m_translation);
            w.m_translation.setAdd4(worldFromModel.m_translation, rotated);
            hkQuaternion prod;
            prod.setMul(worldFromModel.m_rotation, m.m_rotation);
            hkQuaternion rot(prod);
            w.m_scale.setMul4(worldFromModel.m_scale, m.m_scale);
            float n = rot.m_vec.v[0] * rot.m_vec.v[0] + rot.m_vec.v[1] * rot.m_vec.v[1] + rot.m_vec.v[2] * rot.m_vec.v[2] + rot.m_vec.v[3] * rot.m_vec.v[3];
            float inv; if (n != 0.0f) inv = 1.0f / sqrtf(n); else inv = 0.0f;
            w.m_rotation.m_vec.v[0] = rot.m_vec.v[0] * inv;
            w.m_rotation.m_vec.v[1] = rot.m_vec.v[1] * inv;
            w.m_rotation.m_vec.v[2] = rot.m_vec.v[2] * inv;
            w.m_rotation.m_vec.v[3] = rot.m_vec.v[3] * inv;
            applyHardKeyFrame(w.m_translation, w.m_rotation, invDt, rb);
        }
    } else if (st == 4) {
        const hkArray<hkQsTransform>& local = m_pose38->getSyncedPoseLocalSpace();
        int n = m_ragSkel->m_numBones;
        hkObjArray<hkQsTransform> tmp(n);
        for (int i = 0; i < n; i++) {
            tmp[i] = local[i];
            if (!tmp[i].m_rotation.isOk())
                tmp[i].m_rotation.normalize();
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
