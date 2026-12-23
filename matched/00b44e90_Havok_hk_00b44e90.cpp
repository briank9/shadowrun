// STATUS: 80.5% (2293/2287 bytes). Registers, frame and load schedule match; about 7 x87 operand-order spots are left.
// FLAGS: /O2 /Gy
// DOES: [Animation] Works out a target position and rotation for each physics body of a skeleton from its local pose, blending toward where the parent body really is.
// NOTE: J_ (x ? x : x), the self-assigns and the unused references emit no code; they only fix x87 operand order.
typedef float hkReal;
struct hkQuaternion;
extern void* g_heap;
template<class T> __forceinline T J_(T x) { return x ? x : x; }

struct __declspec(align(16)) hkVector4 {
    hkReal v[4];
    hkReal& operator()(int i) { return v[i]; }
    const hkReal& operator()(int i) const { return v[i]; }

    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
        v[0] = a(0) + b(0); v[1] = a(1) + b(1); v[2] = a(2) + b(2); v[3] = a(3) + b(3);
    }
    __forceinline void setAddT1(const hkVector4& a, const hkVector4& b) {
        v[0] = a(0) + b(0);
        v[1] = a(1) + b(1);
        v[2] = a(2) + b(2);
        v[3] = a(3) + b(3);
    }
    __forceinline void setMulT1(const hkVector4& a, const hkVector4& b) {
        v[0] = a(0) * b(0);
        v[1] = a(1) * b(1);
        v[2] = a(2) * b(2);
        v[3] = a(3) * b(3);
    }
    __forceinline void setAddT2(const hkVector4& a, const hkVector4& b) {
        v[0] = a(0) + b(0);
        v[1] = b(1) + a(1);
        v[2] = a(2) + b(2);
        v[3] = a(3) + b(3);
    }
    __forceinline void setMulT2(const hkVector4& a, const hkVector4& b) {
        v[0] = a(0) * b(0);
        v[1] = a(1) * b(1);
        v[2] = a(2) * b(2);
        v[3] = a(3) * b(3);
    }
    __forceinline void setAddT3(const hkVector4& a, const hkVector4& b) {
        v[0] = a(0) + b(0);
        v[1] = a(1) + b(1);
        v[2] = a(2) + b(2);
        v[3] = a(3) + b(3);
    }
    __forceinline void setMulT4(const hkVector4& a, const hkVector4& b) {
        v[0] = a(0) * b(0);
        v[1] = a(1) * b(1);
        v[2] = a.value(2) * b(2);
        v[3] = a(3) * b(3);
    }
    __forceinline void setCrossC1(const hkVector4& a, const hkVector4& b) {
        const hkReal x = a(1) * b(2) - a(2) * b(1);
        const hkReal y = a(2) * b(0) - a(0) * b(2);
        const hkReal z = a(0) * b(1) - a(1) * b(0);
        v[0] = x; v[1] = y; v[2] = z; v[3] = 0.0f;
    }
    __forceinline void setCrossC2(const hkVector4& a, const hkVector4& b) {
        const hkReal x = a(1) * b(2) - a(2) * b(1);
        const hkReal y = a(2) * b(0) - a(0) * b(2);
        const hkReal z = a(0) * b(1) - a(1) * b(0);
        v[0] = x; v[1] = y; v[2] = z; v[3] = 0.0f;
    }
    __forceinline void setCrossC3(const hkVector4& a, const hkVector4& b) {
        const hkReal x = b.value(2) * a(1) - b.value(1) * a(2);
        const hkReal y = a(2) * b(0) - a(0) * b(2);
        const hkReal z = a(0) * b(1) - a(1) * b(0);
        v[0] = x; v[1] = y; v[2] = z; v[3] = 0.0f;
    }
    __forceinline void addMul4(hkReal s, const hkVector4& a) {
        for (int i = 0; i < 4; ++i) v[i] += s * a(i);
    }
    __forceinline void setAll(hkReal s) {
        v[0] = s; v[1] = s; v[2] = s; v[3] = s;
    }
    __forceinline void set4(const hkVector4& a) {
        v[0] = a(0); v[1] = a(1); v[2] = a(2); v[3] = a(3);
    }
    __forceinline hkReal dot3(const hkVector4& a) const {
        return v[0] * a.v[0] + v[1] * a.v[1] + v[2] * a.v[2];
    }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) {
        hkReal s = 1.0f - t;
        for (int i = 0; i < 4; ++i) v[i] = s * a(i) + t * b(i);
    }
    hkReal value(int i) const { return v[i]; }
    __forceinline void addMul4U(hkReal s, const hkVector4& a) {
        v[0] += s * a.v[0]; v[1] += s * a.v[1]; v[2] += s * a.v[2]; v[3] += s * a.v[3];
    }
    __forceinline void addMul4R(hkReal s, const hkVector4& a) {
        v[0] = v[0] + a(0) * s; v[1] = v[1] + a(1) * s; v[2] = v[2] + a(2) * s; v[3] = v[3] + a(3) * s;
    }
    __forceinline void setAddMul4(const hkVector4& c, const hkVector4& a, const hkVector4& b) {
        v[0] = c.v[0] + a.v[0] * b.v[0]; v[1] = c.v[1] + a.v[1] * b.v[1]; v[2] = c.v[2] + a.v[2] * b.v[2]; v[3] = c.v[3] + a.v[3] * b.v[3];
    }
    __forceinline void setMul4M(const hkVector4& a, const hkVector4& b) {
        v[0] = a.v[0] * b.v[0]; v[1] = a.v[1] * b.v[1]; v[2] = a.v[2] * b.v[2]; v[3] = a.v[3] * b.v[3];
    }
    __forceinline void setRotatedDir1(const hkQuaternion& q, const hkVector4& d);
    __forceinline void setRotatedDir2(const hkQuaternion& q, const hkVector4& d);
    __forceinline void setRotatedDir3(const hkQuaternion& q, const hkVector4& d);
};

struct hkQuaternion {
    hkVector4 m_vec;
    const hkVector4& getImag() const { return m_vec; }
    void setMul(const hkQuaternion& a, const hkQuaternion& b);               // 0061bff0
    void setSlerp(const hkQuaternion& a, const hkQuaternion& b, hkReal t);   // 00b3d720
};
extern const hkVector4 hkQuadRealMinusHalf;  // 00feafd0
extern const hkVector4 hkQuadRealZero;       // 00feaf50

__forceinline void hkVector4::setRotatedDir1(const hkQuaternion& q, const hkVector4& d)
{
    hkVector4 minusHalf = hkQuadRealMinusHalf;
    const hkReal w = q.m_vec(3);
    hkVector4 factor;
    for (int i = 0; i < 4; ++i) factor(i) = w * w + minusHalf(i);
    hkVector4 result;
    result.setMulT1(d, factor);
    const hkReal dot = q.getImag().dot3(d);
    result.addMul4R(dot, q.getImag());
    hkVector4 cross;
    cross.setCrossC1(q.getImag(), d);
    cross.v[0] = cross.v[0];
    result.addMul4(w, cross);
    result.v[0] = result.v[0];
    setAdd4(result, result);
}
__forceinline void hkVector4::setRotatedDir2(const hkQuaternion& q, const hkVector4& d)
{
    hkVector4 minusHalf = hkQuadRealMinusHalf;
    const hkReal w = q.m_vec(3);
    hkVector4 factor;
    hkVector4 qreal; qreal.setAll(w); factor.setAddMul4(minusHalf, qreal, qreal);
    hkVector4 result;
    result.setMulT2(d, factor);
    const hkReal dot = q.getImag().dot3(d);
    result.addMul4(dot, q.getImag());
    void* const& unused1 = g_heap;
    hkVector4 cross;
    cross.setCrossC2(q.getImag(), d);
    void* const& unused2 = g_heap;
    void* const& unused3 = g_heap;
    void* const& unused4 = g_heap;
    void* const& unused5 = g_heap;
    result.addMul4(w, cross);
    setAdd4(result, result);
}
__forceinline void hkVector4::setRotatedDir3(const hkQuaternion& q, const hkVector4& d)
{
    hkVector4 minusHalf = hkQuadRealMinusHalf;
    const hkReal w = q.m_vec(3);
    hkVector4 factor;
    for (int i = 0; i < 4; ++i) factor(i) = w * w + minusHalf(i);
    hkVector4 result;
    result.setMul4M(d, factor);
    const hkReal dot = q.getImag().dot3(d);
    result.addMul4U(dot, q.getImag());
    hkVector4 cross;
    cross.setCrossC3(q.getImag(), d);
    result.addMul4R(w, cross);
    setAdd4(result, result);
}

struct hkQsTransform {
    hkVector4 translation;
    hkQuaternion rotation;
    hkVector4 scale;
    hkQsTransform() {}
    __forceinline hkQsTransform(const hkVector4& p, const hkQuaternion& q) {
        scale.setAll(1.0f); translation = p; rotation = q;
    }
    __forceinline void setMul(const hkQsTransform& a, const hkQsTransform& b) {
        hkVector4 offset;
        offset.setRotatedDir1(a.rotation, b.translation);
        translation.setAddT1(a.translation, offset);
        rotation.setMul(a.rotation, b.rotation);
        scale.setMulT4(b.scale, a.scale);
    }
};

struct RigidBody {
    char pad_0[0xe0];
    hkVector4 position;
    char pad_f0[0x30];
    hkQuaternion rotation;
    hkVector4 centerOfMassLocal;
};

struct BodySet {
    int count;
    RigidBody** bodies;
    const short* parents;
    const int* controlIndices;
};
struct Control {
    hkReal hierarchyGain;
    char pad_04[0x2c];
};
struct Target {
    hkVector4 position;
    hkQuaternion rotation;
    hkVector4 velocity;
    hkQsTransform world;
};
// The original passes the local pose array in ECX and pops four stack arguments: a file-local function.
// FUNCTION: 00b44e90 ?BuildTargets@@YAXPBUhkQsTransform@@ABUBodySet@@PBUControl@@ABU1@PAUTarget@@@Z
static __declspec(noinline) void BuildTargets(const hkQsTransform* locals, const BodySet& set, const Control* controls,
                                              const hkQsTransform& root, Target* targets)
{
    for (int i = 0; i < set.count; ++i) {
        void* const& unused6 = g_heap;
        int parent = set.parents[i];
        const hkQsTransform* base = parent >= 0 ? &targets[parent].world : &root;

        // Keep the unblended world pose for descendants.
        Target& target = targets[i];
        target.world.setMul(*base, locals[i]);
        hkQuaternion rotation = target.world.rotation;
        hkVector4 position = target.world.translation;

        const Control& control = set.controlIndices ? controls[set.controlIndices[i]] : controls[0];
        hkReal gain = control.hierarchyGain;
        if (gain > 0.0f && parent >= 0) {
            // Rebuild this target from the actual parent pose at unit scale.
            const RigidBody* __restrict body = set.bodies[parent];
            hkQsTransform actual(body->position, body->rotation);
            hkQsTransform adjusted;
            hkVector4 rotated;
            rotated.setRotatedDir2(actual.rotation, locals[i].translation);
            adjusted.translation.setAddT2(actual.translation, rotated);
            adjusted.rotation.setMul(actual.rotation, locals[i].rotation);
            adjusted.scale.set4(locals[i].scale);
            rotation.setSlerp(rotation, adjusted.rotation, gain);
            position.setInterpolate4(position, adjusted.translation, gain);
        }

        // Shift the body origin to its center of mass.
        hkVector4 offset;
        offset.setRotatedDir3(rotation, set.bodies[i]->centerOfMassLocal);
        position.setAddT3(position, offset);
        target.position.set4(position);
        target.rotation.m_vec.set4(rotation.m_vec);
        target.velocity.set4(hkQuadRealZero);
    }
}

struct LocalPose {
    hkQsTransform* m_pose;
    BodySet m_set;
    hkQsTransform m_root;
    void Caller(const Control* controls, Target* targets);
};
void LocalPose::Caller(const Control* controls, Target* targets)
{
    BuildTargets(m_pose, m_set, controls, m_root, targets);
    BuildTargets(m_pose + 1, m_set, controls + 1, m_root, targets + 1);
}
