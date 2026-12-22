// STATUS: 97.4% Frame, slots, length, first product and blend match; left is one operand order (a[i][2] * b[2].z, 11 rows) in the second product.
// The named first products, the row references and the blend wording were found by search (fitted to the bytes, not proven).
// Pulls a three-bone chain (root, middle, end, probably an arm) to a target site with two-bone IK: works out where the
// end bone must be from the current layer's local transform, blends it with the animated pose by the layer weight,
// solves the chain (UpdateChain) and writes the three bone transforms back.
// The bodies of the math helpers and of UpdateChain (0x9656a0) are visible: called, not inlined.
// DOES: [Animation] Pulls a chain of three bones (probably an arm) toward a target position and blends it with the animated pose.
#include <math.h>
#pragma intrinsic(fabs, sqrt)
extern const float g_two, g_half;
extern int g_enabled;
extern const float g_zero, g_one, g_negOne, g_epsilon;
struct Mat43;
__forceinline float AbsDiff(float a, float b)
{
    union { float f; unsigned bits; } v, r;
    v.f = a - b;
    r.bits = v.bits & 0x7fffffff;
    return r.f;
}

struct Vec3 {
    float x, y, z;
    __forceinline float& operator[](int i) { return (&x)[i]; }
    __forceinline const float& operator[](int i) const { return (&x)[i]; }
    Vec3() {}
    __forceinline float X() const { return x; }
    __forceinline float Y() const { return y; }
    __forceinline float Z() const { return z; }
    __forceinline void Set(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
    __forceinline Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    __forceinline Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    __forceinline Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    __forceinline Vec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    __forceinline Vec3& operator-=(const Vec3& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
    __forceinline void AddScaled(const Vec3& v, float s) { x += v.x * s; y += v.y * s; z += v.z * s; }
    __forceinline void SetSub(const Vec3& a, const Vec3& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
    __forceinline void SetScaled(const Vec3& v, float s) { x = v.x * s; y = v.y * s; z = v.z * s; }
    __forceinline void SetCross(const Vec3& a, const Vec3& b) { x = a.y*b.z - a.z*b.y; y = a.z*b.x - a.x*b.z; z = a.x*b.y - a.y*b.x; }
    float LengthSquared() const { return x*x + y*y + z*z; }
    __forceinline float Length() const { return (float)sqrt(x*x + y*y + z*z); }
    static __forceinline float LengthOf(Vec3 v) { return (float)sqrt(v.x*v.x + v.y*v.y + v.z*v.z); }
    __forceinline float LengthByValue() const { return LengthOf(*this); }
    static const Vec3& Epsilon() {
        static Vec3 value(g_epsilon, g_epsilon, g_epsilon);
        return value;
    }
    // The original has two separate zero vectors: 0x12779f8 (compared here) and 0x12779a8 (assigned to rows[3]).
    static const Vec3& Origin() {
        static Vec3 value(g_zero, g_zero, g_zero);
        return value;
    }
    static const Vec3& Zero() {
        static Vec3 value(g_zero, g_zero, g_zero);
        return value;
    }
    __forceinline bool Near(const Vec3& v, const Vec3& tolerance) const {
        return AbsDiff(x, v.x) <= tolerance.x &&
               AbsDiff(y, v.y) <= tolerance.y &&
               AbsDiff(z, v.z) <= tolerance.z;
    }
};
// The by-value parameters decide the load order of the inlined differences.
__forceinline Vec3 operator-(Vec3 a, Vec3 b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }

struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat& FromMatrix(const Mat43&);                           // 0x468cc0
    Quat& Slerp(const Quat&, const Quat&, float);             // 0x7d1eb0
};
struct __declspec(align(16)) Mat43 {
    Vec3 rows[4];
    Mat43() {}
    enum Init { IDENTITY };
    __forceinline Mat43(Init) { Identity(); }
    __forceinline Vec3& operator[](int i) { return rows[i]; }
    __forceinline const Vec3& operator[](int i) const { return rows[i]; }
    Mat43(const Mat43&);                                    // 0x4ceb80
    Mat43& operator=(const Mat43&);                          // 0x401352
    Mat43* SetRotation(const Quat&);                           // 0x4e5a50
    void BuildOrthonormalFrame(const Vec3& v, int i, int j, int k);   // 0x5294e0
    __forceinline void Identity() {
        float z = g_zero, o = g_one;
        rows[0].Set(o, z, z);
        rows[1].Set(z, o, z);
        rows[2].Set(z, z, o);
        rows[3].Set(z, z, z);
    }
    __forceinline void SetIdentity() {
        float z = g_zero;
        rows[0].x = g_one; rows[0].y = z; rows[0].z = z;
        rows[1].x = z; rows[1].y = g_one; rows[1].z = z;
        rows[2].x = z; rows[2].y = z; rows[2].z = g_one;
        rows[3].x = z; rows[3].y = z; rows[3].z = z;
    }
    __forceinline float Get(int i, int j) const { return rows[i][j]; }
    __forceinline void Multiply(const Mat43& a, const Mat43& b) {
        { const double f1 = (double)a.rows[0].Y() * b[1].x; rows[0][0] = f1 + a.rows[0].X() * b[0].x + a.rows[0].Z() * b[2].x; }
        { const double f1 = (double)a.rows[1].Y() * b[1].x; rows[1][0] = f1 + a.rows[1].X() * b[0].x + a.rows[1].Z() * b[2].x; }
        { const double f1 = (double)a.rows[2].Y() * b[1].x; rows[2][0] = f1 + a.rows[2].X() * b[0].x + a.rows[2].Z() * b[2].x; }
        { const double f1 = (double)a.rows[3].Y() * b[1].x; rows[3][0] = f1 + a.rows[3].X() * b[0].x + a.rows[3].Z() * b[2].x + b.Get(3, 0); }
        { const double f1 = (double)a.rows[0].X() * b[0].y; rows[0][1] = f1 + a.rows[0].Y() * b[1].y + a.rows[0].Z() * b[2].y; }
        { const double f1 = (double)a.rows[1].Y() * b[1].y; rows[1][1] = f1 + a.rows[1].X() * b[0].y + a.rows[1].Z() * b[2].y; }
        { const double f1 = (double)a.rows[2].Y() * b[1].y; rows[2][1] = f1 + a.rows[2].X() * b[0].y + a.rows[2].Z() * b[2].y; }
        { const double f1 = (double)a.rows[3].X() * b[0].y; rows[3][1] = f1 + a.rows[3].Y() * b[1].y + a.rows[3].Z() * b[2].y + b.Get(3, 1); }
        { const double f1 = (double)a.rows[0].X() * b[0].z; rows[0][2] = f1 + a.rows[0].Y() * b[1].z + a.rows[0].Z() * b[2].z; }
        { const double f1 = (double)a.rows[1].Y() * b[1].z; rows[1][2] = f1 + a.rows[1].X() * b[0].z + a.rows[1].Z() * b[2].z; }
        { const double f1 = (double)a.rows[2].Y() * b[1].z; rows[2][2] = f1 + a.rows[2].X() * b[0].z + a.rows[2].Z() * b[2].z; }
        { const double f1 = (double)a.rows[3].X() * b[0].z; rows[3][2] = f1 + a.rows[3].Y() * b[1].z + a.rows[3].Z() * b[2].z + b.Get(3, 2); }
    }
    __forceinline void Multiply2(const Mat43& a, const Mat43& b) {
        { const double f1 = (double)a[0][0] * b[0].x; rows[0][0] = f1 + a[0][1] * b[1].x + a[0][2] * b[2].x; }
        { const double f1 = (double)a[1][0] * b[0].x; rows[1][0] = f1 + a[1][1] * b[1].x + a[1][2] * b[2].x; }
        { const double f1 = (double)a[2][0] * b[0].x; rows[2][0] = f1 + a[2][1] * b[1].x + a[2][2] * b[2].x; }
        { const double f1 = (double)a[3][0] * b[0].x; rows[3][0] = f1 + a[3][1] * b[1].x + a[3][2] * b[2].x + b[3].x; }
        { const double f1 = (double)a[0][0] * b[0].y; rows[0][1] = f1 + a[0][1] * b[1].y + a[0][2] * b[2].y; }
        { const double f1 = (double)a[1][0] * b[0].y; rows[1][1] = f1 + a[1][1] * b[1].y + a[1][2] * b[2].y; }
        { const double f1 = (double)a[2][0] * b[0].y; rows[2][1] = f1 + a[2][1] * b[1].y + a[2][2] * b[2].y; }
        { const double f1 = (double)a[3][0] * b[0].y; rows[3][1] = f1 + a[3][1] * b[1].y + a[3][2] * b[2].y + b.rows[3].y; }
        const Vec3& a0 = a[0]; const Vec3& a1 = a[1]; const Vec3& a2 = a[2]; const Vec3& a3 = a[3]; const Vec3& r0 = b[0]; const Vec3& r1 = b[1]; const Vec3& r2 = b[2];
        { const double f1 = (double)a0.x * r0.z; rows[0][2] = f1 + a0.y * r1.z + a0.z * r2.z; }
        { const double f1 = (double)a1.x * r0.z; rows[1][2] = f1 + a1.y * r1.z + a1.z * r2.z; }
        { const double f1 = (double)a2.x * r0.z; rows[2][2] = f1 + a2.y * r1.z + a2.z * r2.z; }
        { const double f1 = (double)a3.x * r0.z; rows[3].z = f1 + a3.y * r1.z + a3.z * r2.z + b.rows[3].Z(); }
    }
};
float* Mat34_InvertRigid(float*, const float*);                 // 0x4cdf60
inline Mat43* Mat43::SetRotation(const Quat& q)
{
    float two = g_two;
    float xy = q.x * q.y;
    float yz = q.z * q.y;
    float xz = q.z * q.x;
    float xw = q.w * q.x;
    float yw = q.w * q.y;
    float zw = q.w * q.z;
    float ww = q.w * q.w;
    float xx = q.x * q.x;
    float yy = q.y * q.y;
    float zz = q.z * q.z;
    rows[0].x = xx + ww - yy - zz;
    rows[1].x = (xy - zw) * two;
    rows[2].x = (yw + xz) * two;
    rows[0].y = (zw + xy) * two;
    rows[1].y = ww - xx + yy - zz;
    rows[2].y = (yz - xw) * two;
    rows[0].z = (xz - yw) * two;
    rows[1].z = (xw + yz) * two;
    rows[2].z = ww - xx - yy + zz;
    return this;
}
inline float* Mat34_InvertRigid(float* d, const float* s)
{
    d[0] = s[0];
    d[1] = s[3];
    d[2] = s[6];
    d[3] = s[1];
    d[4] = s[4];
    d[5] = s[7];
    d[6] = s[2];
    d[7] = s[5];
    d[8] = s[8];
    d[9] = -s[9] * s[0] - s[10] * s[1] - s[11] * s[2];
    d[10] = -s[9] * s[3] - s[10] * s[4] - s[11] * s[5];
    d[11] = -s[9] * s[6] - s[7] * s[10] - s[8] * s[11];
    return d;
}
inline Quat& Quat::FromMatrix(const Mat43& matrix) {
    const float (*m)[3] = (const float (*)[3])&matrix;
    float trace = m[0][0] + m[1][1] + m[2][2];
    const float one = g_one;
    const float half = g_half;
    if (trace > g_zero) {
        float root = sqrtf(trace + one);
        w = root * half;
        root = half / root;
        x = (m[1][2] - m[2][1]) * root;
        y = (m[2][0] - m[0][2]) * root;
        z = (m[0][1] - m[1][0]) * root;
        return *this;
    }

    static int next[3] = {1,2,0};
    int i = 0;
    if (m[1][1] > m[0][0]) i = 1;
    if (m[2][2] > m[i][i]) i = 2;
    int j = next[i];
    int k = next[j];
    float root = sqrtf(m[i][i] - m[j][j] - m[k][k] + one);
    float* q[3] = {&x,&y,&z};
    *q[i] = root * half;
    root = half / root;
    w = (m[j][k] - m[k][j]) * root;
    *q[j] = (m[i][j] + m[j][i]) * root;
    *q[k] = (m[i][k] + m[k][i]) * root;
    return *this;
}
inline float Abs(float f) { int bits = *(int*)&f & 0x7fffffff; return *(float*)&bits; }
inline Quat& Quat::Slerp(const Quat& a, const Quat& b, float t)
{
    Quat q;
    const Quat* pa = &a; const Quat* pb = &b;
    double d = (double)b.x * a.x;
    d += b.y * pa->y;
    d += pb->z * pa->z;
    d += b.w * a.w;
    float dot = d;
    if (dot < g_zero) {
        dot = -dot;
        q.x = -b.x;
        q.y = -b.y;
        q.z = -b.z;
        q.w = -b.w;
    } else {
        q.x = b.x;
        q.y = b.y;
        q.z = b.z;
        q.w = b.w;
    }
    if (dot < 0.949999988079071) {
        float one = g_one;
        float theta = acosf(dot);
        float inv = one / sinf(theta);
        float sb = sinf(t * theta);
        float sa = sinf((one - t) * theta);
        x = (q.x * sb + a.x * sa) * inv;
        y = (q.y * sb + a.y * sa) * inv;
        z = (q.z * sb + a.z * sa) * inv;
        w = (q.w * sb + a.w * sa) * inv;
    } else {
        x = (q.x - a.x) * t + a.x;
        y = (q.y - a.y) * t + a.y;
        z = (q.z - a.z) * t + a.z;
        w = (q.w - a.w) * t + a.w;
    }
    float length = sqrtf(x * x + y * y + z * z + w * w);
    float zero = g_zero;
    float one = g_one;
    if (Abs(length - zero) <= g_epsilon) {
        w = one;
        x = zero;
        z = zero;
        y = zero;
    } else {
        float inv = one / length;
        x *= inv;
        y *= inv;
        z *= inv;
        w *= inv;
    }
    return *this;
}
inline Mat43& Mat43::operator=(const Mat43& o) {
  rows[0].x = o.rows[0].x; rows[0].y = o.rows[0].y; rows[0].z = o.rows[0].z;
  rows[1].x = o.rows[1].x; rows[1].y = o.rows[1].y; rows[1].z = o.rows[1].z;
  rows[2].x = o.rows[2].x; rows[2].y = o.rows[2].y; rows[2].z = o.rows[2].z;
  rows[3].x = o.rows[3].x; rows[3].y = o.rows[3].y; rows[3].z = o.rows[3].z;
  return *this;
}
inline Mat43::Mat43(const Mat43& o) {
  rows[0].x = o.rows[0].x; rows[0].y = o.rows[0].y; rows[0].z = o.rows[0].z;
  rows[1].x = o.rows[1].x; rows[1].y = o.rows[1].y; rows[1].z = o.rows[1].z;
  rows[2].x = o.rows[2].x; rows[2].y = o.rows[2].y; rows[2].z = o.rows[2].z;
  rows[3].x = o.rows[3].x; rows[3].y = o.rows[3].y; rows[3].z = o.rows[3].z;
}
inline void Mat43::BuildOrthonormalFrame(const Vec3& v, int i, int j, int k) {
    float zero = g_zero;
    float lengthSq = v.LengthSquared();
    if (Abs(lengthSq - zero) <= 1.0e-6f) return;
    Vec3 first;
    Vec3 second = ((Vec3*)this)[j];
    Vec3 third;
    Vec3 crossA; crossA.SetCross(second, v);
    float a = crossA.LengthSquared();
    if (k == -1) {
        if (Abs(a - zero) <= 1.0e-6f) return;
        k = 3 - i - j;
        float s = g_one / (float)sqrt(a);
        third.SetScaled(crossA, s);
        if ((j + 1) % 3 == i) {
            first.SetCross(third, second);
        } else {
            third.x = -third.x; third.y = -third.y; third.z = -third.z;
            first.SetCross(second, third);
        }
    } else {
        first = ((Vec3*)this)[i];
        Vec3 crossB; crossB.SetCross(first, v);
        float b = crossB.LengthSquared();
        float one = g_one;
        float negOne = g_negOne;
        float inv = one / (float)sqrt(lengthSq);
        first.SetScaled(v, inv);
        if (a > b) {
            if ((j + 1) % 3 == i) {
                float s = one / (float)sqrt(a);
                third.SetScaled(crossA, s);
                second.SetCross(first, third);
            } else {
                float s = negOne / (float)sqrt(a);
                third.SetScaled(crossA, s);
                second.SetCross(third, first);
            }
        } else {
            if ((j + 1) % 3 == i) {
                float s = negOne / (float)sqrt(b);
                third.SetScaled(crossB, s);
                second.SetCross(first, third);
            } else {
                float s = one / (float)sqrt(b);
                third.SetScaled(crossB, s);
                second.SetCross(third, first);
            }
        }
    }
    ((Vec3*)this)[i] = first;
    ((Vec3*)this)[j] = second;
    ((Vec3*)this)[k] = third;
}

// Two-bone IK (0x9656a0)
inline void UpdateChain(Mat43* a, Mat43* b, Mat43* c, Mat43* d, const Vec3* pole)
{
    Vec3 bp = b->rows[3];
    Vec3 cp = c->rows[3];
    float lenBC = (bp - cp).Length();
    float lenCD = (cp - d->rows[3]).LengthByValue();
    Vec3 toTarget = a->rows[3];
    toTarget -= bp;
    float lenAB = toTarget.Length();
    Vec3 savedB = bp;
    if ((float)fabs(lenAB) <= g_epsilon) return;
    Vec3 m;
    Vec3 n;
    __declspec(align(16)) Vec3 v;
    if (pole) v.SetSub(*pole, bp);
    else v.SetSub(cp, bp);
    float inv = 1.0 / lenAB;
    Vec3 dir = (a->rows[3] - b->rows[3]) * inv;
    n.SetCross(dir, v);
    if (n.Near(Vec3::Origin(), Vec3::Epsilon())) return;
    n *= 1.0 / n.Length();
    m.SetCross(n, dir);
    float maxLen = (lenCD + lenBC) * 0.98f;
    if (maxLen < lenAB) {
        a->rows[3] = Vec3(dir.x * maxLen + b->rows[3].x, dir.y * maxLen + b->rows[3].y, dir.z * maxLen + b->rows[3].z);
        lenAB = maxLen;
    }
    float x = (lenAB * lenAB + lenBC * lenBC - lenCD * lenCD) / (lenAB * 2.0);
    float rest = lenAB - x;
    float h2 = lenBC * lenBC - x * x;
    if (h2 < 0.0f) h2 = 0.0f;
    float h = (float)sqrt(h2);
    Vec3 axis;
    axis.x = x * dir.x + m.x * h;
    axis.y = x * dir.y + m.y * h;
    axis.z = x * dir.z + m.z * h;
    b->rows[3] = Vec3::Zero();
    b->BuildOrthonormalFrame(axis, 1, 2, 0);
    b->rows[3] = savedB;
    cp = savedB;
    cp.AddScaled((*b)[1], lenBC);
    Vec3 axis2;
    axis2.x = rest * dir.x - m.x * h;
    axis2.y = rest * dir.y - m.y * h;
    axis2.z = rest * dir.z - m.z * h;
    c->rows[3] = Vec3::Zero();
    c->BuildOrthonormalFrame(axis2, 1, 2, 0);
    c->rows[3] = cp;
    *d = *a;
}
struct Skeleton {
    char pad[0x250];
    Mat43* transforms;
    __forceinline const Mat43& GetTransform(int i) const { return transforms[i]; }
    void BlendTransformKey(int, const Mat43&);               // 0x514380
};
struct Site { void GetWorld(Mat43&); };                      // 0x528510
struct Layer {
    char pad[0x10];
    Mat43 local;
    char pad40[0x10];
    float weight;
    __forceinline float GetWeight() const { return weight; }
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
    __forceinline const Quat& GetRotation() const { return rotation; }
    __forceinline bool IsActive() const { return active; }
};
bool __stdcall IsBelowThreshold(Pose*);                      // 0x8dc7e0
__forceinline bool IsEnabled() { return g_enabled != 0; }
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
    if (!IsEnabled() || root <= 0 || middle <= 0 || end <= 0) return;
    if (IsBelowThreshold(pose) || HasActiveSubobject() || !pose->IsActive()) return;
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
    poseTransform.SetIdentity();
    poseTransform.rows[3] = pose->position;
    poseTransform.SetRotation(pose->GetRotation());
    Mat43 result;
    result.Multiply(current->local, poseTransform);
    Mat34_InvertRigid(&poseTransform[0].x, &result[0].x);
    result.Multiply2(poseTransform, world);

    Mat43 a = skel->GetTransform(root);
    Mat43 b = skel->GetTransform(middle);
    Mat43 c = skel->GetTransform(end);
    Vec3 start = c.rows[3];
    Quat from;
    from.FromMatrix(c);
    float t = layer->GetWeight();
    float s = g_one - t;
    Vec3 blended;
    { const float& u = s; blended.x = start.x * u + result.rows[3].x * t; }
    { const float u = g_one - t; const double f = (double)start.y * u; blended.y = f + result.rows[3].y * t; }
    { const float u = g_one - t; const double f = (double)start.z * u; blended.z = f + result.rows[3].z * t; }
    Quat rotation;
    {
        Quat to;
        to.FromMatrix(result);
        rotation.Slerp(from, to, layer->GetWeight());
    }
    Mat43 identity(Mat43::IDENTITY);
    result = identity;
    result.SetRotation(rotation);
    result.rows[3].x = blended.x;
    result.rows[3].y = blended.y;
    result.rows[3].z = blended.z;
    UpdateChain(&result, &a, &b, &c, 0);
    skel->BlendTransformKey(root, a);
    skel->BlendTransformKey(middle, b);
    skel->BlendTransformKey(end, c);
}
