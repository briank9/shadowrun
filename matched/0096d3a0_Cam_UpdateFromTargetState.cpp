// STATUS: 23.0% structure/calls match; bone/qp ebx-edi swap, rig not in ebx, local Quat/Mat slot order, copy-in block placed last, mat-mul sum order
#include <math.h>
#pragma intrinsic(fabs)

extern const float g_two;
extern const float g_zero;
extern const float g_one;
extern const float g_eps;

struct Mat43;
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    Quat(const Quat& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    Quat* FromMatrix(const Mat43* m);                       // 0x468cc0
    Quat& Slerp(const Quat& a, const Quat& b, float t);     // 0x7d1eb0
    bool operator==(const Quat& o) const;                    // 0x7d1230
    Quat* CopyFrom(const Quat* s);                          // 0x466f50
};
const Quat& IdentityQuat();                                 // 0x471310

struct Mat43 {
    float m[12];
    Mat43& operator=(const Mat43& o);                       // 0x4ceb80
    Mat43& InvertOrtho();                                   // 0x4cebd0
    void SetRotation(const Quat* q);                        // 0x5003a0
    Mat43* FromQuatOOL(const Quat& q);                      // 0x4e5a50
    __forceinline void SetIdentity3()
    {
        float zero = g_zero, one = g_one;
        m[0] = one; m[1] = zero; m[2] = zero;
        m[3] = zero; m[4] = one; m[5] = zero;
        m[6] = zero; m[7] = zero; m[8] = one;
    }
    __forceinline Mat43* FromQuat(const Quat& q)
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
        m[0] = xx + ww - yy - zz;
        m[3] = (xy - zw) * two;
        m[6] = (yw + xz) * two;
        m[1] = (zw + xy) * two;
        m[4] = ww - xx + yy - zz;
        m[7] = (yz - xw) * two;
        m[2] = (xz - yw) * two;
        m[5] = (xw + yz) * two;
        m[8] = ww - xx - yy + zz;
        return this;
    }
};

__forceinline void Mul(Mat43& r, const Mat43& a, const Mat43& b)
{
    for (int j = 0; j < 3; j++) {
        float b0 = b.m[0 + j], b1 = b.m[3 + j], b2 = b.m[6 + j];
        r.m[0 + j] = a.m[0] * b0 + a.m[1] * b1 + a.m[2] * b2;
        r.m[3 + j] = a.m[3] * b0 + a.m[4] * b1 + a.m[5] * b2;
        r.m[6 + j] = a.m[6] * b0 + a.m[7] * b1 + a.m[8] * b2;
        r.m[9 + j] = a.m[9] * b0 + a.m[10] * b1 + a.m[11] * b2 + b.m[9 + j];
    }
}

struct Rig {
    char pad_0[0x250];
    Mat43* m250;        // +0x250
    char pad_254[4];
    Mat43* m258;        // +0x258
    char pad_25c[0xc];
    int* idx268;        // +0x268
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
    Quat target;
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
        lo = g_loA;
        qp = &qA;
        low = &lowA;
        high = &highA;
    } else {
        reg = regB.Get();
        t = reg->t;
        bone = boneB;
        target = targetB;
        cc = ccB;
        cur = curB;
        hi = g_hiB;
        lo = g_loB;
        qp = &qB;
        low = &lowB;
        high = &highB;
    }
    Mat43 out;
    Mat43 cm;
    Quat qr;
    if (reg->mode == 3) {
        cm = r->m258[bone];
        qr.FromMatrix(&cm);
        Quat tmp = qr;
        qr.Slerp(tmp, target, t);
        out.SetIdentity3();
        out.FromQuat(qr);
    } else {
        if (reg->mode != 2) return;
        if (*qp == IdentityQuat()) {
            qp->FromMatrix(&r->m250[bone]);
            low->CopyFrom(high->FromMatrix(&r->m258[bone]));
            flags |= 4;
            return;
        }
        const Mat43& src = r->m250[r->idx268[bone]];
        target = *qp;
        Mat43 pm;
        pm = src;
        out.SetRotation(&target);
        Mat43& inv = pm.InvertOrtho();
        Mul(cm, out, inv);
        target.FromMatrix(&cm);
        if (!((float)fabs((double)cc) <= g_eps) && !((float)fabs((double)(float)(cc - cur)) <= g_eps)) {
            Quat q0;
            q0.FromMatrix(&r->m258[bone]);
            Quat tmp = target;
            target.Slerp(q0, tmp, cur / cc);
        }
        cm = r->m258[bone];
        qr.FromMatrix(&cm);
        Quat* p;
        if (cc < 0.0f ? (p = low, cc > hi) : (p = high, lo > cc)) {
            *p = target;
            qr = target;
        } else {
            qr = *p;
        }
        out.SetIdentity3();
        out.FromQuatOOL(qr);
    }
    out.m[9] = cm.m[9];
    out.m[10] = cm.m[10];
    out.m[11] = cm.m[11];
    r->SetRecord(bone, out);
    flags |= 4;
}
