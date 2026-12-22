// STATUS: MATCH
// Walks the skeleton: a bone with a rigid body takes its transform from physics, then the children follow.
// Row-vector affine transform with translation in row three.
// DOES: [Physics] Walks a skeleton: bones with a rigid body take their transform from the physics, their children follow.
struct Vector3 {
    float x, y, z;
    Vector3& operator=(const Vector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct __declspec(align(16)) Mat3x4 {
    Vector3 right, up, forward, pos;
    float* operator[](int r) { return &(&right)[r].x; }
    const float* operator[](int r) const { return &(&right)[r].x; }
    __forceinline float& Ref(int r, int c) { return (&(&right)[r].x)[c]; }
    __forceinline void Copy(const Mat3x4& s) {
        Ref(0, 0) = s.right.x; Ref(0, 1) = s.right.y; Ref(0, 2) = s.right.z;
        Ref(1, 0) = s.up.x; Ref(1, 1) = s.up.y; Ref(1, 2) = s.up.z;
        Ref(2, 0) = s.forward.x; Ref(2, 1) = s.forward.y; Ref(2, 2) = s.forward.z;
        Ref(3, 0) = s.pos.x; Ref(3, 1) = s.pos.y; Ref(3, 2) = s.pos.z;
    }
    const float& At(int r, int c) const { return (&(&right)[r].x)[c]; }
    float operator()(int r, int c) const { return (&(&right)[r].x)[c]; }
};

__forceinline void Multiply(Mat3x4& out, const Mat3x4& local, const Mat3x4& parent)
{
    out[0][0] = local.right.x * parent.At(0, 0) + local.right.y * parent.At(1, 0) + local.right.z * parent.At(2, 0);
    out[1][0] = local.up.x * parent.At(0, 0) + local.up.y * parent.At(1, 0) + local.up.z * parent.At(2, 0);
    out[2][0] = local.forward.x * parent.At(0, 0) + local.forward.y * parent.At(1, 0) + local.forward.z * parent.At(2, 0);
    out[3][0] = local.pos.x * parent.At(0, 0) + local.pos.y * parent.At(1, 0) + local.pos.z * parent.At(2, 0) + parent.At(3, 0);

    out[0][1] = local.right.x * parent.At(0, 1) + local.right.y * parent.At(1, 1) + local.right.z * parent.At(2, 1);
    out[1][1] = local.up.x * parent.At(0, 1) + local.up.y * parent.At(1, 1) + local.up.z * parent.At(2, 1);
    out[2][1] = local.forward.x * parent.At(0, 1) + local.forward.y * parent.At(1, 1) + local.forward.z * parent.At(2, 1);
    out[3][1] = local.pos.x * parent.At(0, 1) + local.pos.y * parent.At(1, 1) + local.pos.z * parent.At(2, 1) + parent.At(3, 1);

    out[0][2] = local.right.x * parent.At(0, 2) + local.right.y * parent.At(1, 2) + local.right.z * parent.At(2, 2);
    out[1][2] = local.up.x * parent.At(0, 2) + local.up.y * parent.At(1, 2) + local.up.z * parent.At(2, 2);
    out[2][2] = local.forward.x * parent.At(0, 2) + local.forward.y * parent.At(1, 2) + local.forward.z * parent.At(2, 2);
    out[3][2] = local.pos.x * parent.At(0, 2) + local.pos.y * parent.At(1, 2) + local.pos.z * parent.At(2, 2) + parent.At(3, 2);
}

__forceinline void Mat34_InvertRigid(Mat3x4& d, const Mat3x4& s)
{
    d.right.x = s.At(0, 0);
    d.right.y = s.At(1, 0);
    d.right.z = s.At(2, 0);
    d.up.x = s.At(0, 1);
    d.up.y = s.At(1, 1);
    d.up.z = s.At(2, 1);
    d.forward.x = s.At(0, 2);
    d.forward.y = s.At(1, 2);
    d.forward.z = s.At(2, 2);
    d.pos.x = -s.At(3, 0) * s.At(0, 0) - s.At(3, 1) * s.At(0, 1) - s.At(3, 2) * s.At(0, 2);
    d.pos.y = -s.At(3, 0) * s.At(1, 0) - s.At(3, 1) * s.At(1, 1) - s.At(3, 2) * s.At(1, 2);
    d.pos.z = -s.At(3, 0) * s.At(2, 0) - s.At(2, 1) * s.At(3, 1) - s.At(2, 2) * s.At(3, 2);
}

// Same product as Multiply. The mix of accessors was found by search; it only fixes the operand order.
__forceinline void MultiplyLocal(Mat3x4& out, const Mat3x4& local, const Mat3x4& parent)
{
    out[0][0] = local.right.x * parent.At(0, 0) + local.right.y * parent(1, 0) + local.right.z * parent.At(2, 0);
    const double y1 = (double)local.At(1, 1) * parent(1, 0);
    out.up.x = local(1, 0) * parent.At(0, 0) + y1 + local.At(1, 2) * parent.At(2, 0);
    out.forward.x = local.forward.x * parent.At(0, 0) + local.forward.y * parent(1, 0) + local(2, 2) * parent.At(2, 0);
    float& e30 = out.pos.x;
    e30 = local.pos.x * parent.At(0, 0) + local.pos.y * parent(1, 0) + local[3][2] * parent.At(2, 0) + parent.At(3, 0);

    out[0][1] = local(0, 0) * parent.At(0, 1) + local.right.y * parent.At(1, 1) + local.right.z * parent(2, 1);
    out.up.y = local(1, 0) * parent.At(0, 1) + local.At(1, 1) * parent.At(1, 1) + local.At(1, 2) * parent(2, 1);
    out.forward.y = local.forward.x * parent.At(0, 1) + local.forward.y * parent.At(1, 1) + local(2, 2) * parent(2, 1);
    float& e31 = out.pos.y;
    e31 = local.pos.x * parent.At(0, 1) + local.pos.y * parent.At(1, 1) + local[3][2] * parent(2, 1) + parent.pos.y;

    out[0][2] = local(0, 0) * parent.At(0, 2) + local.right.y * parent[1][2] + local.right.z * parent[2][2];
    out.up.z = local(1, 0) * parent.At(0, 2) + local.At(1, 1) * parent[1][2] + local.At(1, 2) * parent[2][2];
    out.forward.z = local.forward.x * parent.At(0, 2) + local.forward.y * parent[1][2] + local(2, 2) * parent[2][2];
    float& e32 = out.pos.z;
    e32 = local.pos.y * parent[1][2] + local.pos.x * parent.At(0, 2) + local[3][2] * parent[2][2] + parent.At(3, 2);
}

struct __declspec(align(16)) hkTransform { float cols[4][4]; };
struct Motion {
    void GetTransform(float t, hkTransform& out);        // 00aa3940
};
struct RigidBody {
    char pad0[0xa0];
    Motion motion;
};
struct Clock { char pad0[0x10]; float time; };
struct Physics { char pad0[8]; Clock* clock; };
struct World { char pad0[0x154]; Physics* physics; };
extern World* g_World;                                // 012790c4
void ToMatrix(Mat3x4& out, const hkTransform& transform); // 00609ef0

struct Skeleton {
    char pad0[0x84];
    unsigned int flags;
    char pad88[0xc0 - 0x88];
    Mat3x4 root;
    char padF0[0x260 - 0xf0];
    Mat3x4* bones;
    void SetBone(int index, const Mat3x4& m);          // 00513630
    void SetRoot(const Mat3x4& m);                     // 00401636 -> 00404a10
};

// Both bodies are visible to the caller in the original: it keeps the pose in registers around the calls.
inline void Skeleton::SetBone(int index, const Mat3x4& m)
{
    bones[index] = m;
}

inline void Skeleton::SetRoot(const Mat3x4& m)
{
    flags = (flags & ~1u) | 2;
    root = m;
}

#define V2(n) virtual void n##0(); virtual void n##1();
#define V4(n) V2(n##a) V2(n##b)
#define V8(n) V4(n##a) V4(n##b)
#define V16(n) V8(n##a) V8(n##b)
#define V32(n) V16(n##a) V16(n##b)
struct BoneId { int v; bool operator==(const BoneId& o) const { return v == o.v; } };
struct Bone {
    V32(a) V2(b) virtual void v34();
    virtual int NumChildren();                         // +0x8c
    char pad4[0x184 - 4];
    int index;
    BoneId id;
    char pad18C[0x1d4 - 0x18c];
    Bone** children;
};

struct SkeletonGlue {
    V32(a) V4(b) V2(c)
    virtual void vf26(const Mat3x4& parent, Skeleton* skeleton, Bone* bone);
    char pad4[0x24 - 4];
    int count;
    int pad28;
    RigidBody** bodies;
    int pad30;
    BoneId* ids;

    int Find(BoneId id) const {
        for (int i = 0; i < count; ++i)
            if (ids[i] == id) return i;
        return -1;
    }
};

#undef V32
#undef V16
#undef V8
#undef V4
#undef V2

// FUNCTION: 00612c70
void SkeletonGlue::vf26(const Mat3x4& parent, Skeleton* skeleton, Bone* bone)
{
    Mat3x4 pose;
    RigidBody* body = 0;
    int slot = Find(bone->id);
    if (slot != -1) body = bodies[slot];

    int index = bone->index;
    const Mat3x4& src = index ? skeleton->bones[index] : skeleton->root;
    pose.Copy(src);

    if (body) {
        // Convert the interpolated rigid-body transform to parent space.
        hkTransform transform;
        body->motion.GetTransform(g_World->physics->clock->time, transform);
        Mat3x4 world;
        ToMatrix(world, transform);
        Mat3x4 inverse;
        Mat34_InvertRigid(inverse, parent);
        Multiply(pose, world, inverse);
        if (index) skeleton->SetBone(index, pose);
        else skeleton->SetRoot(pose);
    }

    // Children need the updated transform in world space.
    Mat3x4 combined;
    MultiplyLocal(combined, pose, parent);
    for (unsigned short i = 0; i < bone->NumChildren(); ++i)
        vf26(combined, skeleton, bone->children[i]);
}
