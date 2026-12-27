// STATUS: 80.0% (2293/2287 bytes), 31 instruction rows differ; base pose bound as a reference and the control as a pointer fix the translation add in setMul; left: x and w products of setMul4(d, factor) in the first two rotation helper copies, the first dot3, the scale product, two products of setInterpolate4, and the x product of the dot addMul4 in the last rotation helper copy (the 6 extra bytes start there).
// FLAGS: /O2 /Gy
// DOES: [Animation] Works out a target position and rotation for each physics body of a skeleton from its local pose, blending toward where the parent body really is.
// FUNCTION: 00b44e90 ?BuildTargets@@YAXPBUhkQsTransform@@ABUBodySet@@PBUControl@@ABU1@PAUTarget@@@Z
typedef float hkReal;
typedef float hkSimdReal;
struct hkQuaternion;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setAll(hkReal s) { x = s; y = s; z = s; w = s; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = b.x + a.x; y = a.y + b.y; z = a.z + b.z; w = a(3) + b.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = b.x * a(0); y = a(1) * b.y; z = b.z * a(2); w = a.w * b(3); }
    __forceinline void addMul4(const hkSimdReal& s, const hkVector4& a) { x = s * a(0) + x; y = s * a(1) + y; z = z + (s * a(2)); w = w + s * a.w; }
    __forceinline void setMul4(const hkSimdReal& s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, const hkSimdReal& s) { const hkReal u = 1.0f - s; x = (u * a.x) + (s * b.x); y = u * a.y + s * b.y; z = u * a.z + s * b(2); w = (u * a.w) + (s * b.w); }
    __forceinline hkSimdReal dot3(const hkVector4& a) const { return a.x * x + y * a.y + a.z * z; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkSimdReal nx = b.z * a(1) - a(2) * b(1); const hkSimdReal ny = a.z * b(0) - b.z * a.x; const hkSimdReal nz = b(1) * a.x - b.x * a.y; x = nx; y = ny; z = nz; w = 0.0f; }
    __forceinline void set4(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    __forceinline void setRotatedDir(const hkQuaternion& q, const hkVector4& d);
    hkReal value(int i) const { return (*this)(i); }
};
struct hkQuaternion {
    hkVector4 m_vec;
    const hkVector4& getImag() const { return m_vec; }
    void setMul(const hkQuaternion& a, const hkQuaternion& b);               // 0061bff0
    void setSlerp(const hkQuaternion& a, const hkQuaternion& b, hkReal t);   // 00b3d720
};
extern const hkVector4 hkQuadRealMinusHalf;  // 00feafd0
extern const hkVector4 hkQuadRealZero;       // 00feaf50

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& q, const hkVector4& d)
{
    hkVector4 minusHalf = hkQuadRealMinusHalf;
    const hkSimdReal w = q.m_vec(3);
    hkVector4 factor; for (int i = 0; i < 4; ++i) factor(i) = w * w + minusHalf(i);
    hkVector4 result; result.setMul4(d, factor);
    result.addMul4(q.getImag().dot3(d), q.getImag());
    hkVector4 cross; cross.setCross(q.getImag(), d);
    result.addMul4(w, cross);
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
        offset.setRotatedDir(a.rotation, b.translation);
        translation.setAdd4(a.translation, offset);
        rotation.setMul(a.rotation, b.rotation);
        scale.setMul4(b.scale, a.scale);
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
static __declspec(noinline) void BuildTargets(const hkQsTransform* locals, const BodySet& set, const Control* controls,
                                              const hkQsTransform& root, Target* targets)
{
    for (int i = 0; i < set.count; ++i) {
        int parent = set.parents[i];
        const hkQsTransform& base = parent >= 0 ? targets[parent].world : root;

        // Keep the unblended world pose for descendants.
        Target& target = targets[i];
        target.world.setMul(base, locals[i]);
        hkQuaternion rotation = target.world.rotation;
        hkVector4 position = target.world.translation;

        const Control* control = set.controlIndices ? &controls[set.controlIndices[i]] : &controls[0];
        hkReal gain = control->hierarchyGain;
        if (gain > 0.0f && parent >= 0) {
            // Rebuild this target from the actual parent pose at unit scale.
            const RigidBody* __restrict body = set.bodies[parent];
            hkQsTransform actual(body->position, body->rotation);
            hkQsTransform adjusted;
            hkVector4 rotated;
            rotated.setRotatedDir(actual.rotation, locals[i].translation);
            adjusted.translation.setAdd4(actual.translation, rotated);
            adjusted.rotation.setMul(actual.rotation, locals[i].rotation);
            adjusted.scale.set4(locals[i].scale);
            rotation.setSlerp(rotation, adjusted.rotation, gain);
            position.setInterpolate4(position, adjusted.translation, gain);
        }

        // Shift the body origin to its center of mass.
        hkVector4 offset;
        offset.setRotatedDir(rotation, set.bodies[i]->centerOfMassLocal);
        position.setAdd4(position, offset);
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
