// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Physics] Moves all bodies of a skeleton to a pose, directly or by giving them speed.
// NAME: Havok::SkeletonGlue::ApplyPose

// Row-vector affine transform with translation in row three.
struct __declspec(align(16)) Mat3x4 {
    float m[4][3];
    const float* operator[](int r) const { return m[r]; }
    float* operator[](int r) { return m[r]; }
};

__forceinline void Multiply(Mat3x4& out, const Mat3x4& local, const Mat3x4& parent)
{
    out[0][0] = local[0][0] * parent[0][0] + local[0][1] * parent[1][0] + local[0][2] * parent[2][0];
    out[1][0] = local[1][0] * parent[0][0] + local[1][1] * parent[1][0] + local[1][2] * parent[2][0];
    out[2][0] = local[2][0] * parent[0][0] + local[2][1] * parent[1][0] + local[2][2] * parent[2][0];
    out[3][0] = local[3][0] * parent[0][0] + local[3][1] * parent[1][0] + local[3][2] * parent[2][0] + parent[3][0];

    out[0][1] = local[0][0] * parent[0][1] + local[0][1] * parent[1][1] + local[0][2] * parent[2][1];
    out[1][1] = local[1][0] * parent[0][1] + local[1][1] * parent[1][1] + local[1][2] * parent[2][1];
    out[2][1] = local[2][0] * parent[0][1] + local[2][1] * parent[1][1] + local[2][2] * parent[2][1];
    out[3][1] = local[3][0] * parent[0][1] + local[3][1] * parent[1][1] + local[3][2] * parent[2][1] + parent[3][1];

    out[0][2] = local[0][0] * parent[0][2] + local[0][1] * parent[1][2] + local[0][2] * parent[2][2];
    out[1][2] = local[1][0] * parent[0][2] + local[1][1] * parent[1][2] + local[1][2] * parent[2][2];
    out[2][2] = local[2][0] * parent[0][2] + local[2][1] * parent[1][2] + local[2][2] * parent[2][2];
    out[3][2] = local[3][0] * parent[0][2] + local[3][1] * parent[1][2] + local[3][2] * parent[2][2] + parent[3][2];
}

Mat3x4* __cdecl Mat34_InvertRigid(Mat3x4* out, const Mat3x4& src); // 0x4cdf60

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4& operator=(const Vec4& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        w = v.w;
        return *this;
    }
};

struct Rotation { Vec4 a, b, c; };
struct Transform { Rotation rotation; Vec4 position; };
struct Quaternion {
    Vec4 value;
    void Set(const Rotation& matrix);               // 0xb3d6e0
};

void __cdecl Matrix_CopyTransform(Transform* out, const Mat3x4& src); // 0x609f40
struct RigidBody {
    void SetTransform(const Transform& transform);   // 0xab35c0
};
void __cdecl ApplyHardKeyFrame(const Vec4& position, const Quaternion& rotation,
                               float invDt, RigidBody* body); // 0xb5e910

struct Skeleton {
    char pad0[0x90];
    Mat3x4 root;
    char padC0[0x250 - 0xc0];
    Mat3x4* bones;
};
struct SkeletonRef {
    unsigned handle;
    Skeleton* Get();                                // 0x4ce200
};
struct Owner {
    char pad0[0x60];
    SkeletonRef skeleton;
};
struct OwnerRef {
    unsigned handle;
    Owner* Get();                                   // 0x5bf270
};
struct SkeletonGlue {
    char pad0[0x14];
    OwnerRef owner;
    char pad18[8];
    bool active;
    int count;
    int pad28;
    RigidBody** bodies;
    int pad30;
    int* boneIndices;
    void ApplyPose(const Mat3x4& target, bool keyFrame, float dt);
};

// FUNCTION: 00613b00
void SkeletonGlue::ApplyPose(const Mat3x4& target, bool keyFrame, float dt)
{
    if (!count || !active) return;
    Owner* actor = owner.Get();
    Skeleton* skeleton = actor->skeleton.Get();
    // Build the transform from the current root to the requested pose.
    Mat3x4 relative;
    {
        Mat3x4 inverse;
        Mat34_InvertRigid(&inverse, skeleton->root);
        Multiply(relative, inverse, target);
    }

    float invDt = 0.0f;
    if (keyFrame) invDt = 1.0f / dt;
    for (int i = 0; i < count; ++i) {
        RigidBody* body = bodies[i];
        const Mat3x4& bone = skeleton->bones[boneIndices[i]];
        Mat3x4 result;
        Multiply(result, bone, relative);
        Transform transform;
        Matrix_CopyTransform(&transform, result);
        // Keyframing sets velocities for this step. A direct pose sets each transform immediately.
        if (keyFrame) {
            Vec4 position;
            position = transform.position;
            Rotation rotation;
            rotation = transform.rotation;
            Quaternion orientation;
            orientation.Set(rotation);
            ApplyHardKeyFrame(position, orientation, invDt, body);
        } else {
            body->SetTransform(transform);
        }
    }
}
