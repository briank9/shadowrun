// STATUS: PARTIAL 99.8% (2287/2287 bytes), 4 bytes left: the operand order of one product (d.x * q.x) in the dot product of the first rotation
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
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = b.x + a.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a(0) * b.x; y = a(1) * b.y; z = b.z * a(2); w = a.w * b(3); }
    __forceinline void setMul4(const hkSimdReal& s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, const hkSimdReal& s) { const hkReal u = 1.0f - s; x = u * a.x + s * b.x; (*this)(1) = u * a(1) + s * b(1); (*this)(2) = u * a(2) + s * b(2); (*this)(3) = u * a(3) + s * b(3); }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkSimdReal nx = b.z * a(1) - a(2) * b(1); const hkSimdReal ny = a.z * b(0) - b.z * a.x; const hkSimdReal nz = b(1) * a.x - b.x * a.y; x = nx; y = ny; z = nz; w = 0.0f; }
    __forceinline void set4(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    __forceinline void setMul4P(const hkVector4& a, const hkVector4& b) { x = a(0) * b.x; y = b(1) * a(1); z = (float)((double)(b.z * a.z)); w = a.w * b.w; }
    __forceinline void addMul4P(const hkSimdReal& s, const hkVector4& a) { x = s * a(0) + x; y = s * a(1) + y; z = z + (s * a(2)); w = w + s * a(3); }
    __forceinline void setCrossP(const hkVector4& a, const hkVector4& b) { const hkSimdReal nx = b.z * a(1) - a(2) * b(1); const hkSimdReal ny = a.z * b(0) - b.z * a.x; const hkSimdReal nz = b(1) * a.x - a(1) * b(0); x = nx; y = ny; z = nz; w = 0.0f; }
    __forceinline hkSimdReal dot3P(const hkVector4& a) const { return y * a.y + a.x * (*this)(0) + a(2) * (*this)(2); }
    __forceinline void setAdd4P(const hkVector4& a, const hkVector4& b) { x = b.x + a.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setMul4Q(const hkVector4& a, const hkVector4& b) { x = a(0) * b.x; y = a(1) * b.y; z = b.z * a(2); w = a.w * b.w; }
    __forceinline void addMul4Q(const hkSimdReal& s, const hkVector4& a) { x = s * a(0) + x; y = s * a(1) + y; z = z + (s * a(2)); w = w + s * a(3); }
    __forceinline void setCrossQ(const hkVector4& a, const hkVector4& b) { const hkSimdReal nx = b.z * a(1) - a.z * b.y; const hkSimdReal ny = a.z * b(0) - b(2) * a(0); const hkSimdReal nz = b(1) * a.x - b.x * a.y; x = nx; y = ny; z = nz; w = 0.0f; }
    __forceinline hkSimdReal dot3Q(const hkVector4& a) const { return (a.x * x) + ((*this)(1) * a(1)) + (a.z * z); }
    __forceinline void setAdd4Q(const hkVector4& a, const hkVector4& b) { x = b.x + a.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setRotatedDirP(const hkQuaternion& q, const hkVector4& d);
    __forceinline void setRotatedDirQ(const hkQuaternion& q, const hkVector4& d);
    __forceinline void setRotatedDirS(const hkQuaternion& q, const hkVector4& d);
    __forceinline void sSetMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void sAddMul4(hkSimdReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x += r * a.x; (*this)(1) += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline void sAddMul4v(const hkVector4& a, const hkVector4& b) { x += a.x * b.x; y += a.y * b.y; (*this)(2) += a.z * b.z; w += a.w * b.w; }
    __forceinline void sSetAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) { x = a.x + m0.x * m1.x; y = a.y + m0.y * m1.y; z = a.z + m0.z * m1.z; w = a.w + m0.w * m1.w; }
    __forceinline void sSetBroadcast(const hkVector4& v, int i) { hkReal r = (&v.x)[i]; x = r; y = r; z = r; w = r; }
    __forceinline hkSimdReal sDot3(const hkVector4& a) const { return (x * a.x) + (a.y * y) + (z * a.z); }
    hkReal value(int i) const { return (*this)(i); }
};
struct hkQuaternion {
    hkVector4 m_vec;
    const hkVector4& getImag() const { return m_vec; }
    void setMul(const hkQuaternion& a, const hkQuaternion& b);  // 0061bff0
    void setSlerp(const hkQuaternion& a, const hkQuaternion& b, hkReal t);  // 00b3d720
};
extern const hkVector4 hkQuadRealMinusHalf;  // 00feafd0
extern const hkVector4 hkQuadRealZero;  // 00feaf50

__forceinline void hkVector4::setRotatedDirP(const hkQuaternion& q, const hkVector4& d)
{
    hkVector4 minusHalf = hkQuadRealMinusHalf;
    const hkSimdReal w = q.m_vec(3);
    hkVector4 factor;
    factor(0) = w * w + minusHalf(0); factor(1) = w * w + minusHalf.y; factor(2) = w * w + minusHalf(2); factor.w = w * w + minusHalf(3);
    hkVector4 result; result.setMul4P(d, factor);
    result.addMul4P(q.getImag().dot3P(d), q.getImag());
    hkVector4 cross; cross.setCrossP(q.getImag(), d);
    result.addMul4P(w, cross);
    setAdd4P(result, result);
}
__forceinline void hkVector4::setRotatedDirQ(const hkQuaternion& q, const hkVector4& d)
{
    hkVector4 minusHalf = hkQuadRealMinusHalf;
    const hkSimdReal w = q.m_vec(3);
    hkVector4 factor;
    factor.x = w * w + minusHalf(0); factor(1) = w * w + minusHalf(1); factor.z = w * w + minusHalf.z; factor.w = w * w + minusHalf(3);
    hkVector4 result; result.setMul4Q(d, factor);
    result.addMul4Q(q.getImag().dot3Q(d), q.getImag());
    hkVector4 cross; cross.setCrossQ(q.getImag(), d);
    result.addMul4Q(w, cross);
    setAdd4Q(result, result);
}

__forceinline void hkVector4::setRotatedDirS(const hkQuaternion& q, const hkVector4& d)
{
    hkVector4 minusHalf = hkQuadRealMinusHalf;
    hkVector4 qreal; qreal.sSetBroadcast(q.m_vec, 3);
    hkVector4 q2minus1; q2minus1.sSetAddMul4(minusHalf, qreal, qreal);
    hkVector4 ret; ret.sSetMul4(d, q2minus1);
    ret.sAddMul4(q.getImag().sDot3(d), q.getImag());
    hkVector4 imagCrossDir; imagCrossDir.setCross(q.getImag(), d);
    ret.sAddMul4v(imagCrossDir, qreal);
    setAdd4(ret, ret);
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
        // Shift the body origin to its center of mass.
        hkVector4 offset;
        offset.setRotatedDirP(a.rotation, b.translation);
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
            rotated.setRotatedDirQ(actual.rotation, locals[i].translation);
            adjusted.translation.setAdd4(actual.translation, rotated);
            adjusted.rotation.setMul(actual.rotation, locals[i].rotation);
            adjusted.scale.set4(locals[i].scale);
            rotation.setSlerp(rotation, adjusted.rotation, gain);
            position.setInterpolate4(position, adjusted.translation, gain);
        }

        // Shift the body origin to its center of mass.
        hkVector4 offset;
        offset.setRotatedDirS(rotation, set.bodies[i]->centerOfMassLocal);
        position.setAdd4(position, offset);
        target.position.set4(position);
        targets[i].rotation.m_vec.set4(rotation.m_vec);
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
