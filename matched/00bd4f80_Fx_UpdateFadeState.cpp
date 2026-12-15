// STATUS: 27.4% - joint setup matches, SSE register allocation and local slots differ in quaternion math
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline float dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline float dot4(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z + w * a.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
        w = 0.0f;
    }
    __forceinline void setAdd(const hkVector4& a, const hkVector4& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
    }
    __forceinline void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void addMul4(float r, const hkVector4& a) {
        x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w;
    }
    __forceinline void setInterpolate(const hkVector4& a, const hkVector4& b, float t) {
        float s = 1.0f - t;
        x = s * a.x + t * b.x;
        y = s * a.y + t * b.y;
        z = s * a.z + t * b.z;
        w = s * a.w + t * b.w;
    }
    __forceinline void setRotatedDir(const hkVector4& q, const hkVector4& d);
};
extern const hkVector4 hkQuadRealMinusHalf;
__forceinline void hkVector4::setRotatedDir(const hkVector4& q, const hkVector4& d)
{
    float r = q.w;
    hkVector4 half = hkQuadRealMinusHalf;
    half.x += r * r;
    half.y += r * r;
    half.z += r * r;
    half.w += r * r;
    hkVector4 result;
    result.x = d.x * half.x;
    result.y = d.y * half.y;
    result.z = d.z * half.z;
    result.w = d.w * half.w;
    result.addMul4(q.dot3(d), q);
    hkVector4 cross;
    cross.setCross(q, d);
    result.addMul4(q.w, cross);
    setAdd(result, result);
}
struct hkQuaternion {
    hkVector4 v;
    void setFlippedRotation(const hkVector4&);
    __forceinline void setShortestRotation(const hkVector4& from, const hkVector4& to) {
        float dot = from.dot3(to);
        if (dot > 0.99999f) {
            v.x = 0.0f; v.y = 0.0f; v.z = 0.0f; v.w = 1.0f;
        } else if (dot < -0.99999f) {
            setFlippedRotation(from);
        } else {
            float c = (dot + 1.0f) * 0.5f;
            float cosHalf = (float)sqrt(c);
            hkVector4 cross;
            cross.setCross(from, to);
            cross.mul4(0.5f / cosHalf);
            cross.w = cosHalf;
            v = cross;
        }
    }
    __forceinline void setMul(const hkQuaternion& a, const hkQuaternion& b) {
        const float aw = a.v.w;
        const float bw = b.v.w;
        v.setCross(a.v, b.v);
        v.addMul4(aw, b.v);
        v.addMul4(bw, a.v);
        v.w = aw * bw - a.v.dot3(b.v);
    }
    __forceinline void normalize() {
        float len2 = v.dot4(v);
        float inv = len2 != 0.0f ? 1.0f / (float)sqrt(len2) : 0.0f;
        v.mul4(inv);
    }
};
struct hkQsTransform { hkVector4 translation; hkQuaternion rotation; hkVector4 scale; };
struct hkaPose { hkQsTransform& accessBoneModelSpace(int, int); };
struct SolverSetup {
    short first, middle, last;
    hkVector4 axis;
    float minAngle, maxAngle, firstGain, lastGain;
    hkVector4 goal;
};
void SolveJoints(char*, const SolverSetup&, hkaPose*);
struct Input {
    hkQsTransform bone;
    char pad30[0x68 - 0x30];
    float gain;
};
struct FootSolver {
    char pad0[0x14];
    short first, middle, last;
    hkVector4 axis;
    char pad30[0x10];
    hkVector4 up;
    char pad50[0x74 - 0x50];
    float minAngle, maxAngle;
    char pad7c[0x90 - 0x7c];
    float blend;
    char pad94[0xb4 - 0x94];
    bool enabled;
    char padb5[0xd0 - 0xb5];
    hkQuaternion orientation;
    char pade0[0x10];
    hkVector4 normal;
    char pad100[0x10];
    hkVector4 goal;
    void Fx_UpdateFadeState(const Input&, float*, hkaPose*);
};

// FUNCTION: 00bd4f80
void FootSolver::Fx_UpdateFadeState(const Input& input, float* weight, hkaPose* pose)
{
    float target = enabled ? 1.0f : 0.0f;
    blend += (target - blend) * input.gain;
    if (blend < 0.01f) blend = 0.0f;
    if (blend <= 0.0f) *weight = 0.0f;
    if (blend <= 0.0f) return;
    {
        SolverSetup setup;
        setup.first = first;
        setup.middle = middle;
        setup.last = last;
        setup.axis = axis;
        setup.goal = goal;
        setup.maxAngle = maxAngle;
        setup.minAngle = minAngle;
        setup.firstGain = blend;
        setup.lastGain = blend;
        char solver;
        SolveJoints(&solver, setup, pose);
        hkVector4 from, to;
        from.setRotatedDir(orientation.v, up);
        to.setRotatedDir(orientation.v, normal);
        hkQuaternion adjustment;
        adjustment.setShortestRotation(from, to);
        hkQuaternion result;
        result.setMul(adjustment, input.bone.rotation);
        result.v.setInterpolate(input.bone.rotation.v, result.v, blend);
        result.normalize();
        pose->accessBoneModelSpace(last, 1).rotation = result;
    }
}
