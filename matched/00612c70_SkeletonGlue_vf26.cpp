// STATUS: 91.9% Body lookup registers, fallback slot and SSE2 scheduling in the child transform differ.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

// Row-vector affine transform with translation in row three.
struct __declspec(align(16)) Mat3x4 {
    float m[4][3];
    float* operator[](int r) { return m[r]; }
    const float* operator[](int r) const { return m[r]; }
    float operator()(int r, int c) const { return m[r][c]; }
};

__forceinline void Multiply(Mat3x4& out, const Mat3x4& local, const Mat3x4& parent)
{
    out.m[0][0] = local[0][0] * parent(0, 0) + local[0][1] * parent(1, 0) + local[0][2] * parent(2, 0);
    out.m[1][0] = local[1][0] * parent(0, 0) + local[1][1] * parent(1, 0) + local[1][2] * parent(2, 0);
    out.m[2][0] = local[2][0] * parent(0, 0) + local[2][1] * parent(1, 0) + local[2][2] * parent(2, 0);
    out.m[3][0] = local[3][0] * parent(0, 0) + local[3][1] * parent(1, 0) + local[3][2] * parent(2, 0) + parent(3, 0);

    out.m[0][1] = local[0][0] * parent(0, 1) + local[0][1] * parent(1, 1) + local[0][2] * parent(2, 1);
    out.m[1][1] = local[1][0] * parent(0, 1) + local[1][1] * parent(1, 1) + local[1][2] * parent(2, 1);
    out.m[2][1] = local[2][0] * parent(0, 1) + local[2][1] * parent(1, 1) + local[2][2] * parent(2, 1);
    out.m[3][1] = local[3][0] * parent(0, 1) + local[3][1] * parent(1, 1) + local[3][2] * parent(2, 1) + parent(3, 1);

    out.m[0][2] = local[0][0] * parent(0, 2) + local[0][1] * parent(1, 2) + local[0][2] * parent(2, 2);
    out.m[1][2] = local[1][0] * parent(0, 2) + local[1][1] * parent(1, 2) + local[1][2] * parent(2, 2);
    out.m[2][2] = local[2][0] * parent(0, 2) + local[2][1] * parent(1, 2) + local[2][2] * parent(2, 2);
    out.m[3][2] = local[3][0] * parent(0, 2) + local[3][1] * parent(1, 2) + local[3][2] * parent(2, 2) + parent(3, 2);
}

__forceinline void Mat34_InvertRigid(Mat3x4& d, const Mat3x4& s)
{
    d[0][0] = s.m[0][0];
    d[0][1] = s.m[1][0];
    d[0][2] = s.m[2][0];
    d[1][0] = s.m[0][1];
    d[1][1] = s.m[1][1];
    d[1][2] = s.m[2][1];
    d[2][0] = s.m[0][2];
    d[2][1] = s.m[1][2];
    d[2][2] = s.m[2][2];
    d[3][0] = -s.m[3][0] * s.m[0][0] - s.m[3][1] * s.m[0][1] - s.m[3][2] * s.m[0][2];
    d[3][1] = -s.m[3][0] * s.m[1][0] - s.m[3][1] * s.m[1][1] - s.m[3][2] * s.m[1][2];
    d[3][2] = -s.m[3][0] * s.m[2][0] - s.m[2][1] * s.m[3][1] - s.m[2][2] * s.m[3][2];
}

__forceinline void MultiplyLocal(Mat3x4& out, const Mat3x4& local, const Mat3x4& parent, float ty, float tz)
{
    out.m[0][0] = local[0][0] * parent.m[0][0] + local[0][1] * parent.m[1][0] + local[0][2] * parent.m[2][0];
    out.m[1][0] = local[1][0] * parent.m[0][0] + local[1][1] * parent.m[1][0] + local[1][2] * parent.m[2][0];
    out.m[2][0] = local[2][0] * parent.m[0][0] + local[2][1] * parent.m[1][0] + local[2][2] * parent.m[2][0];
    out.m[3][0] = local[3][0] * parent.m[0][0] + ty * parent.m[1][0] + tz * parent.m[2][0] + parent.m[3][0];

    const float p01 = parent.m[0][1];
    out.m[0][1] = local[0][0] * p01 + local[0][1] * parent.m[1][1] + local[0][2] * parent.m[2][1];
    out.m[1][1] = local[1][0] * p01 + local[1][1] * parent.m[1][1] + local[1][2] * parent.m[2][1];
    out.m[2][1] = local[2][0] * p01 + local[2][1] * parent.m[1][1] + local[2][2] * parent.m[2][1];
    out.m[3][1] = local[3][0] * p01 + ty * parent.m[1][1] + tz * parent.m[2][1] + parent.m[3][1];

    const float p02 = parent.m[0][2];
    out.m[0][2] = local[0][0] * p02 + local[0][1] * parent.m[1][2] + local[0][2] * parent.m[2][2];
    out.m[1][2] = local[1][0] * p02 + local[1][1] * parent.m[1][2] + local[1][2] * parent.m[2][2];
    out.m[2][2] = local[2][0] * p02 + local[2][1] * parent.m[1][2] + local[2][2] * parent.m[2][2];
    out.m[3][2] = local[3][0] * p02 + ty * parent.m[1][2] + tz * parent.m[2][2] + parent.m[3][2];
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
    char pad0[0xc0];
    Mat3x4 root;
    char padF0[0x260 - 0xf0];
    Mat3x4* bones;
    void SetBone(int index, const Mat3x4& m);          // 00513630
    void SetRoot(const Mat3x4& m);                     // 00401636
};

#define V2(n) virtual void n##0(); virtual void n##1();
#define V4(n) V2(n##a) V2(n##b)
#define V8(n) V4(n##a) V4(n##b)
#define V16(n) V8(n##a) V8(n##b)
#define V32(n) V16(n##a) V16(n##b)
struct Bone {
    V32(a) V2(b) virtual void v34();
    virtual int NumChildren();                         // +0x8c
    char pad4[0x184 - 4];
    int index;
    int id;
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
    int* ids;

    // The comparison reloads the bone identifier at each step.
    int Find(const volatile int& id) const {
        int n = count;
        int i = 0;
        if (n <= 0) return -1;
        const int* data = ids;
        do {
            if (*data == id) return i;
            ++data;
        } while (++i < n);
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
    struct BonePose {
        Mat3x4 matrix;
        RigidBody* fallback;
    };
    BonePose pose;
    pose.fallback = 0;
    _ReadWriteBarrier();  // Keep the null fallback in the frame across the search.
    int slot = Find(bone->id);
    RigidBody* body;
    if (slot != -1) body = bodies[slot];
    else body = pose.fallback;

    int index = bone->index;
    const Mat3x4& src = index ? skeleton->bones[index] : skeleton->root;
    // These two translation components stay in registers on the no-body path.
    float ty = src.m[3][1];
    float tz = src.m[3][2];
    pose.matrix[0][0] = src.m[0][0];
    pose.matrix[0][1] = src.m[0][1];
    pose.matrix[0][2] = src.m[0][2];
    pose.matrix[1][0] = src.m[1][0];
    pose.matrix[1][1] = src.m[1][1];
    pose.matrix[1][2] = src.m[1][2];
    pose.matrix[2][0] = src.m[2][0];
    pose.matrix[2][1] = src.m[2][1];
    pose.matrix[2][2] = src.m[2][2];
    pose.matrix[3][0] = src.m[3][0];

    if (body) {
        // Convert the interpolated rigid-body transform to parent space.
        hkTransform transform;
        body->motion.GetTransform(g_World->physics->clock->time, transform);
        Mat3x4 world;
        ToMatrix(world, transform);
        Mat3x4 inverse;
        Mat34_InvertRigid(inverse, parent);
        Multiply(pose.matrix, world, inverse);
        if (index) skeleton->SetBone(index, pose.matrix);
        else skeleton->SetRoot(pose.matrix);
        tz = pose.matrix[3][2];
        ty = pose.matrix[3][1];
    }

    // Children need the updated transform in world space.
    Mat3x4 combined;
    MultiplyLocal(combined, pose.matrix, parent, ty, tz);
    for (unsigned short i = 0; i < bone->NumChildren(); ++i)
        vf26(combined, skeleton, bone->children[i]);
}
