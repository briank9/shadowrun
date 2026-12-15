// STATUS: 68.0% - matrix product SSE scheduling, stack layout and blend loads differ
extern int g_enabled;
extern const float g_zero, g_one;
struct Mat43;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    void FromMatrix(const Mat43&);                           // 0x468cc0
    void Slerp(const Quat&, const Quat&, float);             // 0x7d1eb0
};
struct __declspec(align(16)) Mat43 {
    float m[9];
    Vec3 pos;
    Mat43() {}
    Mat43(const Mat43&);                                    // 0x4ceb80
    Mat43& operator=(const Mat43&);                          // 0x401352
    void SetRotation(const Quat&);                           // 0x4e5a50
    __forceinline void Identity() {
        float z = g_zero, o = g_one;
        m[0] = o; m[1] = z; m[2] = z;
        m[3] = z; m[4] = o; m[5] = z;
        m[6] = z; m[7] = z; m[8] = o;
        pos.x = z; pos.y = z; pos.z = z;
    }
    // Cache rows of the layer transform as we build the first output column.
    __forceinline void MultiplyLocal(const Mat43& a, const Mat43& b) {
        const float x0 = a.m[0], y0 = a.m[1], z0 = a.m[2];
        m[0] = x0*b.m[0] + y0*b.m[3] + z0*b.m[6];
        const float x1 = a.m[3], y1 = a.m[4], z1 = a.m[5];
        m[3] = x1*b.m[0] + y1*b.m[3] + z1*b.m[6];
        const float x2 = a.m[6], y2 = a.m[7], z2 = a.m[8];
        m[6] = x2*b.m[0] + y2*b.m[3] + z2*b.m[6];
        const float x3 = a.pos.x, y3 = a.pos.y, z3 = a.pos.z;
        pos.x = x3*b.m[0] + y3*b.m[3] + z3*b.m[6] + b.pos.x;
        m[1] = x0*b.m[1] + y0*b.m[4] + z0*b.m[7];
        m[4] = x1*b.m[1] + y1*b.m[4] + z1*b.m[7];
        m[7] = x2*b.m[1] + y2*b.m[4] + z2*b.m[7];
        pos.y = x3*b.m[1] + y3*b.m[4] + z3*b.m[7] + b.pos.y;
        m[2] = x0*b.m[2] + y0*b.m[5] + z0*b.m[8];
        m[5] = x1*b.m[2] + y1*b.m[5] + z1*b.m[8];
        m[8] = x2*b.m[2] + y2*b.m[5] + z2*b.m[8];
        pos.z = x3*b.m[2] + y3*b.m[5] + z3*b.m[8] + b.pos.z;
    }
    __forceinline void Multiply(const Mat43& a, const Mat43& b) {
        m[0] = a.m[0]*b.m[0] + a.m[1]*b.m[3] + a.m[2]*b.m[6];
        m[3] = a.m[3]*b.m[0] + a.m[4]*b.m[3] + a.m[5]*b.m[6];
        m[6] = a.m[6]*b.m[0] + a.m[7]*b.m[3] + a.m[8]*b.m[6];
        pos.x = a.pos.x*b.m[0] + a.pos.y*b.m[3] + a.pos.z*b.m[6] + b.pos.x;
        m[1] = a.m[0]*b.m[1] + a.m[1]*b.m[4] + a.m[2]*b.m[7];
        m[4] = a.m[3]*b.m[1] + a.m[4]*b.m[4] + a.m[5]*b.m[7];
        m[7] = a.m[6]*b.m[1] + a.m[7]*b.m[4] + a.m[8]*b.m[7];
        pos.y = a.pos.x*b.m[1] + a.pos.y*b.m[4] + a.pos.z*b.m[7] + b.pos.y;
        m[2] = a.m[0]*b.m[2] + a.m[1]*b.m[5] + a.m[2]*b.m[8];
        m[5] = a.m[3]*b.m[2] + a.m[4]*b.m[5] + a.m[5]*b.m[8];
        m[8] = a.m[6]*b.m[2] + a.m[7]*b.m[5] + a.m[8]*b.m[8];
        pos.z = a.pos.x*b.m[2] + a.pos.y*b.m[5] + a.pos.z*b.m[8] + b.pos.z;
    }
};
void Mat34_InvertRigid(Mat43&, const Mat43&);                 // 0x4cdf60
void UpdateChain(const Mat43&, Mat43&, Mat43&, Mat43&, int); // 0x9656a0
struct Skeleton {
    char pad[0x250];
    Mat43* transforms;
    void BlendTransformKey(int, const Mat43&);               // 0x514380
};
struct Site { void GetWorld(Mat43&); };                      // 0x528510
struct Layer {
    char pad[0x10];
    Mat43 local;
    char pad40[0x10];
    float weight;
};
struct Action { char pad[0xfc]; float progress; };
struct ActionRef { unsigned h; Action* Get(); };             // 0x7aba60
struct LayerRef { unsigned h; Layer* Get(); };               // 0x7ab8f0
struct SkeletonRef { unsigned h; Skeleton* Get(); };         // 0x5282d0
struct SiteRef { unsigned h; Site* Get(); };                 // 0x6a4fd0
struct Pose {
    char pad[0x6f0];
    Vec3 position;
    char pad6fc[4];
    Quat rotation;
    char pad710[0x9c5 - 0x710];
    bool active;
};
bool __stdcall IsBelowThreshold(Pose*);                      // 0x8dc7e0
struct Controller {
    char pad[0x35c];
    ActionRef* actions;
    int count, selected;
    bool disabled;
    char pad369[0x3a4 - 0x369];
    SkeletonRef skeleton;
    char pad3a8[0x4fc - 0x3a8];
    LayerRef second, first;
    char pad504[0x514 - 0x504];
    SiteRef site;
    char pad518[8];
    int root, middle, end;
    bool HasActiveSubobject();                               // 0x9655d0
    void FUN_00968600(Pose*);
};

// FUNCTION: 00968600
void Controller::FUN_00968600(Pose* pose) {
    if (!g_enabled || root <= 0 || middle <= 0 || end <= 0) return;
    if (IsBelowThreshold(pose) || HasActiveSubobject() || !pose->active) return;
    Layer* layer = first.Get();
    Layer* other = second.Get();
    if (layer->weight <= 0.0f || other->weight <= 0.0f || disabled) return;
    Action* action = actions[selected].Get();
    if (action && action->progress < 1.0f) return;
    Skeleton* skel = skeleton.Get();
    if (!skel) return;
    Layer* current = first.Get();
    Site* target = site.Get();
    if (!current || !target) return;

    Mat43 world;
    target->GetWorld(world);
    Mat43 poseTransform;
    poseTransform.Identity();
    poseTransform.pos = pose->position;
    poseTransform.SetRotation(pose->rotation);
    Mat43 result;
    result.MultiplyLocal(current->local, poseTransform);
    Mat34_InvertRigid(poseTransform, result);
    result.Multiply(poseTransform, world);

    Mat43 a = skel->transforms[root];
    Mat43 b = skel->transforms[middle];
    Mat43 c = skel->transforms[end];
    Vec3 start = c.pos;
    Quat from;
    from.FromMatrix(c);
    float t = layer->weight;
    float s = g_one - t;
    Vec3 blended;
    blended.x = start.x*s + result.pos.x*t;
    blended.y = s*start.y + result.pos.y*t;
    blended.z = s*start.z + result.pos.z*t;
    Quat to, rotation;
    to.FromMatrix(result);
    rotation.Slerp(from, to, layer->weight);
    poseTransform.Identity();
    result = poseTransform;
    result.SetRotation(rotation);
    result.pos = blended;
    UpdateChain(result, a, b, c, 0);
    skel->BlendTransformKey(root, a);
    skel->BlendTransformKey(middle, b);
    skel->BlendTransformKey(end, c);
}
