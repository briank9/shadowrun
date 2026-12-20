// STATUS: 70.6% (2295/2287 bytes). The parent lookup, x87 instruction order and stack cleanup differ.
// FLAGS: /O2 /Gy
typedef float hkReal;
struct hkQuaternion;

struct __declspec(align(16)) hkVector4 {
    hkReal v[4];
    hkReal& operator()(int i) { return v[i]; }
    const hkReal& operator()(int i) const { return v[i]; }

    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
        v[0] = a(0) + b(0); v[1] = a(1) + b(1); v[2] = a(2) + b(2); v[3] = a(3) + b(3);
    }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
        v[0] = a(0) * b(0); v[1] = a(1) * b(1); v[2] = a(2) * b(2); v[3] = a(3) * b(3);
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
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        const hkReal x = a(1) * b(2) - a(2) * b(1);
        const hkReal y = a(2) * b(0) - a(0) * b(2);
        const hkReal z = a(0) * b(1) - a(1) * b(0);
        v[0] = x; v[1] = y; v[2] = z; v[3] = 0.0f;
    }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) {
        hkReal s = 1.0f - t;
        for (int i = 0; i < 4; ++i) v[i] = s * a(i) + t * b(i);
    }
    __forceinline void setRotatedDir(const hkQuaternion& q, const hkVector4& d);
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
    const hkReal w = q.m_vec(3);
    hkVector4 factor;
    for (int i = 0; i < 4; ++i) factor(i) = w * w + minusHalf(i);
    hkVector4 result;
    result.setMul4(factor, d);
    const hkReal dot = q.getImag().dot3(d);
    result.addMul4(dot, q.getImag());
    hkVector4 cross;
    cross.setCross(q.getImag(), d);
    result.addMul4(w, cross);
    setAdd4(result, result);
}

struct hkQsTransform {
    hkVector4 translation;
    hkQuaternion rotation;
    hkVector4 scale;
    hkQsTransform() {}
    __forceinline hkQsTransform(const hkVector4& p, const hkQuaternion& q) {
        scale.setAll(1.0f);
        translation = p;
        rotation = q;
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
// At 00b457e3 the caller passes the local pose array in ECX and pops the
// four stack arguments. This __thiscall model has the callee pop them.
struct LocalPose {
    hkQsTransform local;
    void BuildTargets(const BodySet& set, const Control* controls,
                      const hkQsTransform& root, Target* targets) const;
};

// FUNCTION: 00b44e90
void LocalPose::BuildTargets(const BodySet& set, const Control* controls,
                             const hkQsTransform& root, Target* targets) const
{
    for (int i = 0; i < set.count; ++i) {
        short rawParent = set.parents[i];
        int parent = rawParent;
        const hkQsTransform* base = &root;
        if (rawParent >= 0) {
            const Target& source = targets[parent];
            base = &source.world;
        }

        // Keep the unblended world pose for descendants.
        Target& target = targets[i];
        target.world.setMul(*base, this[i].local);
        hkQuaternion rotation = target.world.rotation;
        hkVector4 position = target.world.translation;

        const Control& control = set.controlIndices ? controls[set.controlIndices[i]] : controls[0];
        hkReal gain = control.hierarchyGain;
        if (gain > 0.0f && parent >= 0) {
            // Rebuild this target from the actual parent pose at unit scale.
            const RigidBody* body = set.bodies[parent];
            hkQsTransform actual(body->position, body->rotation);
            hkQsTransform adjusted;
            hkVector4 rotated;
            rotated.setRotatedDir(actual.rotation, this[i].local.translation);
            adjusted.translation.setAdd4(actual.translation, rotated);
            adjusted.rotation.setMul(actual.rotation, this[i].local.rotation);
            adjusted.scale.set4(this[i].local.scale);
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
