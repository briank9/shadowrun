// STATUS: MATCH
// DOES: [Animation] Turns one of two tracked bones toward its target rotation. Mode 3 blends the bone's current pose toward the target; mode 2 stores a reference pose the first time, then follows the reference relative to the parent bone, scaled by cur/cc and held at a low or high limit pose.
#include <math.h>
#pragma intrinsic(fabs)

extern const float g_two;
extern const float g_half;
extern const float g_zero;
extern const float g_one;
extern const float g_eps;

struct Vec3 { float x, y, z; float X() const { return x; } float Y() const { return y; } float Z() const { return z; } const float& operator[](int i) const { return (&x)[i]; } float& operator[](int i) { return (&x)[i]; } };
struct Mat43;
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    Quat(const Quat& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    Quat* FromMatrix(const Mat43* m);                       // 0x468cc0
    Quat& Slerp(const Quat& a, const Quat& b, float t);     // 0x7d1eb0
    float X() const { return x; } float Y() const { return y; } float Z() const { return z; } float W() const { return w; }
    bool operator==(const Quat& o) const;                    // 0x7d1230
    Quat* CopyFrom(const Quat* s);                          // 0x466f50
};
const Quat& IdentityQuat();                                 // 0x471310

struct Mat43 {
    float m[12];
    __forceinline Vec3& W(int i) { return *(Vec3*)&m[3 * i]; }
    __forceinline float& R(int i) { return m[i]; }
    __forceinline void SetPos3(float x, float y, float z) { m[9] = x; m[10] = y; m[11] = z; }
    __forceinline float V(int i) const { return m[i]; }
    __forceinline const float& R(int i) const { return m[i]; }
    __forceinline const Vec3& W(int i) const { return *(const Vec3*)&m[3 * i]; }
    Mat43& operator=(const Mat43& o);                       // 0x4ceb80
    Mat43& InvertOrtho();                                   // 0x4cebd0
    void SetRotation(const Quat* q);                        // 0x5003a0
    __forceinline void SetIdentity3()
    {
        float zero = g_zero, one = g_one;
        W(0).x = one; W(0).y = zero; W(0).z = zero;
        W(1).x = zero; W(1).y = one; W(1).z = zero;
        W(2).x = zero; W(2).y = zero; W(2).z = one;
    }
    inline Mat43* FromQuat(const Quat& q)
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
        R(0) = xx + ww - yy - zz;
        R(3) = (xy - zw) * two;
        R(6) = (yw + xz) * two;
        R(1) = (zw + xy) * two;
        R(4) = ww - xx + yy - zz;
        R(7) = (yz - xw) * two;
        R(2) = (xz - yw) * two;
        R(5) = (xw + yz) * two;
        R(8) = ww - xx - yy + zz;
        return this;
    }
};

inline Quat* Quat::FromMatrix(const Mat43* matrix)
{
    const float (*m)[3] = (const float (*)[3])matrix->m;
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
        return this;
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
    return this;
}
inline Mat43& Mat43::operator=(const Mat43& o)
{
    m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3];
    m[4] = o.m[4]; m[5] = o.m[5]; m[6] = o.m[6]; m[7] = o.m[7];
    m[8] = o.m[8]; m[9] = o.m[9]; m[10] = o.m[10]; m[11] = o.m[11];
    return *this;
}
__forceinline void Mul(Mat43& r, const Mat43& a, const Mat43& b)
{
    { const double p = (double)a.W(0).x * b.m[0]; r.m[0] = p + a.W(0).y * b.m[3] + a.W(0).z * b.m[6]; }
    { const double p = (double)a.W(1).x * b.m[0]; r.m[3] = p + a.W(1).y * b.m[3] + a.W(1).z * b.m[6]; }
    { const double p = (double)a.W(2).x * b.m[0]; r.m[6] = p + a.W(2).y * b.m[3] + a.W(2).z * b.m[6]; }
    { const double p = (double)a.W(3).x * b.m[0]; r.m[9] = p + a.W(3).y * b.m[3] + a.W(3).z * b.m[6] + b.m[9]; }
    { float& e = r.m[1]; e = a.m[1] * b.V(4) + a.m[0] * b.V(1) + a.m[2] * b.V(7); }
    { float& e = r.m[4]; e = a.m[4] * b.V(4) + a.m[3] * b.V(1) + a.m[5] * b.V(7); }
    { float& e = r.m[7]; e = a.m[7] * b.V(4) + a.m[6] * b.V(1) + a.m[8] * b.V(7); }
    { float& e = r.m[10]; e = a.m[10] * b.V(4) + a.m[9] * b.V(1) + a.m[11] * b.V(7) + b.m[10]; }
    { const float e = b.V(5) * a.W(0).y + b.V(2) * a.W(0).x + b.V(8) * a.W(0).z; r.m[2] = e; }
    { const float e = b.V(5) * a.W(1).y + b.V(2) * a.W(1).x + b.V(8) * a.W(1).z; r.m[5] = e; }
    { const float e = b.V(5) * a.W(2).y + b.V(2) * a.W(2).x + b.V(8) * a.W(2).z; r.m[8] = e; }
    { const float e = b.V(5) * a.W(3).y + b.V(2) * a.W(3).x + b.V(8) * a.W(3).z + b.m[11]; r.m[11] = e; }
}

struct Rig {
    char pad_0[0x250];
    Mat43* m250;        // +0x250
    char pad_254[4];
    Mat43* m258;        // +0x258
    char pad_25c[0xc];
    int* idx268;        // +0x268
    __forceinline const Mat43& R250(int i) const { return m250[i]; }
    __forceinline const Mat43& R258(int i) const { return m258[i]; }
    void SetRecord(int index, const Mat43& m);              // 0x513630
};

struct Reg {
    char pad_0[0x50];
    float t;            // +0x50
    char pad_54[0xc];
    int mode;           // +0x60
};

struct Handle { unsigned h; void* Get(); };
struct RigHandle { unsigned h; Rig* Get(); };
struct RegHandle { unsigned h; Reg* Get(); };

extern int g_camMode;
extern float g_loA, g_hiA, g_loB, g_hiB;   // 0x1106aa0, aa4, aa8, aac

struct Cam {
    char pad_0[0x28];
    unsigned flags;         // +0x28
    char pad_2c[0x354 - 0x2c];
    Handle* handles;        // +0x354
    char pad_358[0xc];
    int idx;                // +0x364
    char pad_368[0x3a4 - 0x368];
    RigHandle rig;          // +0x3a4
    char pad_3a8[0x620 - 0x3a8];
    RegHandle regA;         // +0x620
    RegHandle regB;         // +0x624
    char pad_628[0x644 - 0x628];
    int boneA;              // +0x644
    int boneB;              // +0x648
    char pad_64c[0x670 - 0x64c];
    Quat qA;                // +0x670
    Quat qB;                // +0x680
    Quat targetA;           // +0x690
    Quat targetB;           // +0x6a0
    Quat lowA;              // +0x6b0
    Quat highA;             // +0x6c0
    Quat lowB;              // +0x6d0
    Quat highB;             // +0x6e0
    float ccA, ccB;         // +0x6f0
    float curA, curB;       // +0x6f8
    void Update(bool first, int unused);
};

// FUNCTION: 0096d3a0
void Cam::Update(bool first, int unused)
{
    if (g_camMode != 1) return;
    if (!handles[idx].Get()) return;
    Rig* r = rig.Get();
    if (!r) return;
    Reg* reg;
    float t;
    int bone;
    Quat qr;
    Quat target;
    Mat43 out;
    Mat43 cm;
    float cc, cur, hi, lo;
    Quat* qp;
    Quat* low;
    Quat* high;
    if (first) {
        reg = regA.Get();
        t = reg->t;
        bone = boneA;
        target = targetA;
        cc = ccA;
        cur = curA;
        hi = g_hiA;
        qp = &qA;
        low = &lowA;
        high = &highA;
        lo = g_loA;
    } else {
        reg = regB.Get();
        t = reg->t;
        bone = boneB;
        target = targetB;
        cc = ccB;
        cur = curB;
        hi = g_hiB;
        qp = &qB;
        low = &lowB;
        high = &highB;
        lo = g_loB;
    }
    if (reg->mode == 3) {
        cm = r->R258(bone);
        qr.FromMatrix(&cm);
        Quat tmp = qr;
        qr.Slerp(tmp, target, t);
        out.SetIdentity3();
        out.FromQuat(qr);
        out.SetPos3(cm.m[9], cm.m[10], cm.m[11]);
        r->SetRecord(bone, out);
        flags |= 4;
    } else {
        if (reg->mode != 2) return;
        if (*qp == IdentityQuat()) {
            qp->FromMatrix(&r->R250(bone));
            low->CopyFrom(high->FromMatrix(&r->R258(bone)));
            flags |= 4;
            return;
        }
        Rig* __restrict skeleton = r;
        int parent = skeleton->idx268[bone];
        target = *qp;
        Mat43 pm;
        pm = skeleton->m250[parent];
        out.SetRotation(&target);
        Mat43& inv = pm.InvertOrtho();
        Mul(cm, out, inv);
        target.FromMatrix(&cm);
        if (!((float)fabs((double)cc) <= g_eps) && !((float)fabs((double)(float)(cc - cur)) <= g_eps)) {
            Quat q0;
            q0.FromMatrix(&r->R258(bone));
            Quat tmp = target;
            target.Slerp(q0, tmp, cur / cc);
        }
        cm = r->R258(bone);
        qr.FromMatrix(&cm);
        if (cc < 0.0f) {
            if (cc > hi) { qr = target; *low = target; } else { qr = *low; }
        } else {
            if (lo > cc) { qr = target; *high = target; } else { qr = *high; }
        }
        out.SetIdentity3();
        out.FromQuat(qr);
        for (int i = 0; i < 3; i++) out.m[9 + i] = cm.m[9 + i];
        r->SetRecord(bone, out);
        flags |= 4;
    }
}
