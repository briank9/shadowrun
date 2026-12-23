// STATUS: 93.6% same size (9708) and frame; left: 115 instructions, mostly which xmm register a factor gets in the first group of quaternion products, plus the angle setup order
// DOES: [Lights] Picks the lighting for one object for this frame: light probe harmonics, the model's own rig lights turned towards the camera, and the strongest nearby lights
// NAME: LightManager::UpdateObjectLighting (guess from what it does; the file name is a guess too)
// NOTE: no-code knobs: `obj ? Block(j) : 0` is a redundant null test (obj is already checked) that makes cl spill `this`. `__declspec(noalias)` on LightId::Weight and Elem::SetVec4 stands for "does not keep the pointer": the original reloads its registers after these calls, so their bodies were not visible to it
#include <math.h>
#include <string.h>
#pragma intrinsic(sqrt, fabs)
extern const float g_zero;                            // 0xf1b18c
extern const float g_one;                             // 0xf1b190
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
__declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
__declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
}
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }

    float Length() const;                                           // 0x4db9f0
    static const Vec3& Default();                                   // 0x53d3b0
    Vec3& LerpAngles(const Vec3& a, const Vec3& b, float t);        // 0x6fc300
};
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    Vec4 operator*(const Vec4& o) const { return Vec4(x * o.x, y * o.y, z * o.z, w * o.w); }
    Vec4 operator+(const Vec4& o) const { return Vec4(x + o.x, y + o.y, z + o.z, w + o.w); }
    Vec4& operator/=(float g) { float f = 1.0 / g; x = x * f; y = y * f; z = z * f; w = w * f; return *this; }
    Vec4& operator*=(const Vec4& o) { x = x * o.x; y = y * o.y; z = z * o.z; w = w * o.w; return *this; }
    Vec4* CopyFrom(const Vec4* s);                                  // 0x51fc10
    static const Vec4& Zero();                                      // 0x6ebae0
    static const Vec4& Default();                                   // 0x6fcda0
};
inline Vec3 Euler(const Vec4& v) { return Vec3(v.x, -v.y, 0.0f); }
struct Mat3 { float m[3][3]; };
struct Mat34 { float m[12]; };
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Quat* FromVectors(const Vec3& a, const Vec3& b);                // 0x6fc970
    Quat& FromMatrix(const Mat3& m);                                // 0x468cc0
    Quat* FromEuler(const Vec3& e);                                 // 0x466f70
    Quat& NormalizeOrIdentity(float tol);                           // 0x609820
    Quat& Inverse(const Quat& q);                                   // 0x47c660
    Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    __forceinline void Positive() {
        if (w < 0.0f) { x = -x; y = -y; z = -z; w = -w; }
    }
    __forceinline void SetMul(const Quat& a, const Quat& b) {
        x = a.w * b.x + a.x * b.w + a.z * b.y - a.y * b.z;
        y = a.w * b.y + a.y * b.w + a.x * b.z - a.z * b.x;
        z = a.w * b.z + a.z * b.w + a.y * b.x - a.x * b.y;
        w = a.w * b.w - a.x * b.x - a.y * b.y - a.z * b.z;
    }
};

// Callees defined here (noinline) so the optimizer knows they do not keep the pointers. Several bodies are
// simplified stand-ins (FromVectors, SH_BuildBandCoefficients, Color_Apply, BuildFrame, Normalize);
// the real ones are in their own matched/ files.
#define NI __declspec(noinline)
NI float Vec3::Length() const { return (float)sqrt(x * x + y * y + z * z); }
float LerpWrapped(float, float, float);
NI Vec3& Vec3::LerpAngles(const Vec3& a, const Vec3& b, float t) {
    x = LerpWrapped(a.x, b.x, t); y = LerpWrapped(a.y, b.y, t); z = LerpWrapped(a.z, b.z, t);
    return *this;
}
NI Vec4* Vec4::CopyFrom(const Vec4* s) { x = s->x; y = s->y; z = s->z; w = s->w; return this; }
NI Quat& Quat::Inverse(const Quat& q) {
    float one = g_one;
    float n = q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w;
    if (n == g_zero) n = one;
    float inv = one / n;
    x = -q.x * inv; y = -q.y * inv; z = -q.z * inv; w = inv * q.w;
    return *this;
}
float SqrtF(float);
NI Quat& Quat::NormalizeOrIdentity(float tol) {
    float len = SqrtF(x * x + y * y + z * z + w * w);
    float zero = g_zero, one = g_one;
    if (fabs(len - zero) <= tol) { w = one; x = zero; z = zero; y = zero; return *this; }
    float inv = one / len;
    x = x * inv; y = y * inv; z = z * inv; w = w * inv;
    return *this;
}
NI Quat* Quat::FromEuler(const Vec3& e) {
    float a = e.z * 0.5f, b = e.x * 0.5f, c = e.y * 0.5f;
    float sz = sinf(a), cz = cosf(a), sx = sinf(b), cx = cosf(b), sy = sinf(c), cy = cosf(c);
    x = cz * cy * sx + sz * sy * cx; y = cz * sy * cx - sz * cy * sx;
    z = sz * cy * cx - cz * sy * sx; w = sz * sy * sx + cz * cy * cx;
    return this;
}

NI Quat* Quat::FromVectors(const Vec3& a, const Vec3& b) {
    x = a.y * b.z - a.z * b.y; y = a.z * b.x - a.x * b.z; z = a.x * b.y - a.y * b.x;
    w = a.x * b.x + a.y * b.y + a.z * b.z;
    return this;
}
struct __declspec(align(16)) Matrix44 {
    float m[4][4];
};
extern "C" {
Matrix44* __stdcall D3DXMatrixMultiply(Matrix44*, const Matrix44*, const Matrix44*);
void __stdcall D3DXSHEvalDirectionalLight(unsigned order, const Vec3* dir, float r, float g, float b,
                                          float* rout, float* gout, float* bout);
float* __stdcall D3DXSHAdd(float* out, unsigned order, const float* a, const float* b);
}
NI void SH_BuildBandCoefficients(float* out, const float* in, const Vec4& dc) { // 0x6fd460
    for (int i = 0; i < 28; i++) out[i] = in[i % 27] * dc.x;
}
NI Vec4 Color_Apply(const float* m, const Vec3& n) {                           // 0x6fee80
    Vec4 r;
    r.x = m[0] * n.x; r.y = m[1] * n.y; r.z = m[2] * n.z; r.w = m[3] + r.x;
    return r;
}
float* Mat34_InvertRigid(Mat34* d, const Mat34* s);                         // 0x4cdf60
struct Pose { Vec3 pos; float radius; float q[4]; Vec3 scale; };
NI Pose* TransformPose(Pose* out, const Pose* in, const Mat34* m) {            // 0x514f90
    const float* a = m->m;
    out->pos.x = in->pos.x * a[0] + in->pos.y * a[3] + in->pos.z * a[6] + a[9];
    out->pos.y = in->pos.x * a[1] + in->pos.y * a[4] + in->pos.z * a[7] + a[10];
    out->pos.z = in->pos.x * a[2] + in->pos.y * a[5] + in->pos.z * a[8] + a[11];
    out->radius = in->radius;
    Quat r;
    r.FromMatrix(*(const Mat3*)m);
    out->q[0] = in->q[3] * r.x + in->q[0] * r.w + in->q[2] * r.y - in->q[1] * r.z;
    out->q[1] = in->q[3] * r.y + in->q[1] * r.w + in->q[0] * r.z - in->q[2] * r.x;
    out->q[2] = in->q[3] * r.z + in->q[2] * r.w + in->q[1] * r.x - in->q[0] * r.y;
    out->q[3] = in->q[3] * r.w - in->q[0] * r.x - in->q[1] * r.y - in->q[2] * r.z;
    out->scale = in->scale;
    return out;
}

struct ClassInfo;
extern ClassInfo* g_actorClass;                       // 0x19579e8
extern ClassInfo* g_lightClass;                       // 0x1279a78
struct TypeObj { bool IsA(ClassInfo*); };             // 0x488ca0
struct HandleM { unsigned h; struct Model* Get(); };  // 0x6fd750
struct HandleT { unsigned h; struct Lookup* Get(); }; // 0x6fd830
struct HandleO { unsigned h; struct Target* Get(); }; // 0x4807b0

struct Setup {                                        // lighting rig block of a model
    Vec4 angles0;                                     // 0
    Vec4 color0;                                      // 10
    Vec4 angles1;                                     // 20
    Vec4 color1;                                      // 30
    float dist0, dist1, pad48, pad4c;                 // 40
    Vec4 tint;                                        // 50
    Vec4 angles2;                                     // 60
    Vec4 v70, v80;
    float f90, f94, f98;
};
struct Model {
    char pad0[0x340];
    Setup near340;
    Setup far3e0;
    char pad480[0x50];
    Vec4 scale, offset;                               // 4d0, 4e0
};
struct Actor {
    char pad0[8];
    TypeObj* type;
    char padc[0x10];
    HandleM model;                                    // 1c
    bool TestSlot(int n);                             // 0x7ab5c0
};
struct Target {
    char pad0[8];
    TypeObj* type;                                    // 8
    Actor* actor;                                     // c
    char pad10[0x40 - 0x10];
    Pose pose;                                        // 40
    char pad6c[0x74 - 0x6c];
    int index;                                        // 74
    char pad78[0x84 - 0x78];
    unsigned flags;                                   // 84
    char pad88[8];
    Mat34 xf;                                         // 90 (translation at b4)
    char padc0[0x150 - 0xc0];
    int kind;                                         // 150
    char pad154[0x1c8 - 0x154];
    float radius;                                     // 1c8
    char pad1cc[0x55c - 0x1cc];
    int owner;                                        // 55c
    int GetIndexed(int, int);                         // 0x548100
    float Smooth(Target*);                            // 0x54b430
    float Falloff(Target*, int);                      // 0x54ceb0
    float Distance(Target*, int);                     // 0x54cc70
};
struct Matrix3x4 {
    float m[3][4];
    void SetIdentity() {
        float zero = g_zero, one = g_one;
        m[0][0] = one; m[0][1] = zero; m[0][2] = zero; m[0][3] = zero;
        m[1][0] = one; m[1][1] = zero; m[1][2] = zero; m[1][3] = zero;
        m[2][0] = one; m[2][1] = zero; m[2][2] = zero; m[2][3] = zero;
    }
    void BuildFrame(const Vec3& v, int i, int j, int k);            // 0x5294e0
};
struct Elem {
    char pad0[0x90];
    float m90[12];
    __declspec(noalias) void SetVec4(const Vec4* v);                      // 0x555630
};

NI void Matrix3x4::BuildFrame(const Vec3& v, int i, int j, int k) { m[i][0] = v.x; m[j][1] = v.y; m[k][2] = v.z; }
struct ElemId { int id; Elem* Lookup(); };            // 0x555b70
struct LightId { unsigned v; __declspec(noalias) float Weight(); };       // 0x6fb9f0
struct View {
    char list0[0x10];
    ElemId id10, id14;
    char pad18[8];
    float f20, f24, f28, f2c;
    Vec4 v30, v40;                                    // w at 3c, 4c
    Target* best;                                     // 50
    char pad54[0xc];
    Vec4 v60;
    float sh[3][9];                                   // 70
    bool dc, dd, de, df, e0;
    char pade1[7];
    int e8, ec, f0, f4;
    void SetFade(float a, float b, float w) { v30.w = a * w; v40.w = b * w; }
    void PushBack(void* e, float w);                  // 0x701360
    void AddDir(Target* l, Target* t);                // 0x6fcea0
    void AddLight(Target* l, Target* t, float w);     // 0x6fb9c0
    void PushLight(Target* l);                        // 0x6fe770
};
struct Scene {                                        // param 1
    char pad0[0x30];
    Mat3 rot;                                         // 30 (up at 48)
    Vec3 pos;                                         // 54
    char pad60[0x210 - 0x60];
    View* view;                                       // 210
    char pad214[8];
    int slot;                                         // 21c
    char pad220[8];
    float lodScale;                                   // 228
    char pad22c[0x2c0 - 0x22c];
    bool on, off;                                     // 2c0
    int item, item2, alt, key, pad2d4, p0, p1;        // 2c4..2dc
};
struct Consts {                                       // param 3
    int pad0;
    int f4;
    void AddVec(Scene*, int, const Vec4&);            // 0x5525d0
    void AddMatrix(Scene*, int, const Matrix44&);     // 0x5524f0
    void AddBlock(Scene*, int, const void*, int);     // 0x552e60
};
struct LookupRow { char pad0[0x14]; int count; char pad18[0x20]; ElemId* ids; int pad3c; };
struct Lookup {
    int pad0[3];
    LookupRow* rows;                                  // c
    int count;                                        // 10
    int Evaluate(const void* a, const float* sh, const void* l, int); // 0x7a2b50
};
struct Light { __int64 a, b, c, d; };
struct LightV { Vec4 color; Vec4 dir; };
struct Probe {                                        // 0xf0 bytes
    unsigned flags;
    float sh[3][9];                                   // 4
    Light light;                                      // 70
    HandleO target;                                   // 90
    int parent;                                       // 94
    char pad98[0xbc - 0x98];
    char curve[0x14];                                 // bc
    int cell;                                         // d0
    int cur, prev;                                    // d4
    char paddc[0xc];
    bool dirty;                                       // e8
    char pade9[7];
    bool Test(int n) const { return (flags >> n) & 1; }
    int Count(int);                                   // 0x7a5f50
    unsigned At(int i);                               // 0x7a6680
};
struct Cs { int c[6]; };
struct CsCount : Cs { long n; };
struct Lock {
    Cs* cs;
    Lock(Cs* c) { cs = c; EnterCriticalSection(c); }
    ~Lock() { LeaveCriticalSection(cs); }
};
struct ReadLock {
    CsCount* cs;
    ReadLock(CsCount* c) { cs = c; EnterCriticalSection(c); InterlockedIncrement(&cs->n); }
    ~ReadLock() { InterlockedDecrement(&cs->n); LeaveCriticalSection(cs); }
};
extern int g_cells;                                   // 0x110127c
struct Manager {
    int pad0;
    Matrix44* mats;                                   // 4
    int pad8;
    float* tbl;                                       // c
    char pad10[0xd0 - 0x10];
    HandleT lookup;                                   // d0
    char padd4[0xfc - 0xd4];
    int ffc;
    char pad100[0xc];
    Probe* probes;                                    // 10c
    char pad110[0x234 - 0x110];
    Cs cs234;
    char pad24c[4];
    CsCount cs250;
    Probe* At(int i) { return &probes[i]; }
    void GetItemRect(int, Vec4*);                                     // 0x7001f0
    void QueryRect(int, int, int, int, int, Vec4*);                   // 0x7002a0
    bool IsFree(int);                                 // 0x7a5fc0
    int Extract(int);                                 // 0x7a5fe0
    void* Block(int);                                 // 0x7a6730
    bool HasParent(int);                              // 0x7a66b0
    bool IsProbe(int);                                // 0x7a5fa0
    bool Update(Scene* s, Target* obj, Consts* k);
};

// FUNCTION: 00701f40
bool Manager::Update(Scene* s, Target* obj, Consts* k)
{
    s->view->dc = s->item != -1 && s->key == -1 && !s->off;
    s->view->dd = s->key != -1;
    s->view->de = s->view->dc || s->view->dd;
    s->view->df = !s->view->de && !s->view->dd;
    s->view->e0 = false;
    if (s->view->dc) {
        Vec4 base;
        GetItemRect(s->item, &base);
        k->AddVec(s, 0x11f, base);
    }
    else if (s->view->dd) {
        Vec4 base;
        QueryRect(s->item, s->alt, s->key, s->p0, s->p1, &base);
        k->AddVec(s, 0x11f, base);
    }
    if (s->on && obj) {
        int index = obj->index;
        if (IsFree(index)) {
            Lock lock(&cs234);
            int j = Extract(index);
            void* blk = obj ? Block(j) : 0;
            k->AddBlock(s, 0x23, blk, 7);
            return false;
        }
        else {
            Target* target = obj;
            ReadLock lock(&cs250);
            if (HasParent(index)) {
                index = probes[index].parent;
                Target* t = At(index)->target.Get();
                if (t)
                    target = t;
            }
            s->view->v60 = Vec4::Zero();
            float best = -1.0f;
            s->view->e8 = 3;
            s->view->ec = s->view->df ? 0 : 4;
            s->view->f0 = 0;
            s->view->f4 = 0;
            s->view->best = 0;
            memset(s->view->sh, 0, sizeof(s->view->sh));
            if (IsProbe(index)) {
                Lookup* look = lookup.Get();
                Probe* e = At(index);
                int cell = e->cell;
                if (cell != -1 && k->f4) {
                    float* table = tbl;
                    Matrix44 m1;
                    m1.m[0][0] = 0.5f;
                    m1.m[0][1] = 0.0f;
                    m1.m[0][2] = 0.0f;
                    m1.m[0][3] = 0.0f;
                    m1.m[1][0] = 0.0f;
                    m1.m[1][1] = -0.5f;
                    m1.m[1][2] = 0.0f;
                    m1.m[1][3] = 0.0f;
                    m1.m[2][0] = 0.0f;
                    m1.m[2][1] = 0.0f;
                    m1.m[2][2] = 1.0f;
                    m1.m[2][3] = 0.0f;
                    m1.m[3][0] = 0.5 / (float)g_cells + 0.5;
                    m1.m[3][1] = 0.5 / (float)g_cells + 0.5;
                    m1.m[3][2] = 0.0f;
                    m1.m[3][3] = 1.0f;
                    Matrix44 m2;
                    m2.m[0][0] = 0.125f;
                    m2.m[0][1] = 0.0f;
                    m2.m[0][2] = 0.0f;
                    m2.m[0][3] = 0.0f;
                    m2.m[1][0] = 0.0f;
                    m2.m[1][1] = 1.0f;
                    m2.m[1][2] = 0.0f;
                    m2.m[1][3] = 0.0f;
                    m2.m[2][0] = 0.0f;
                    m2.m[2][1] = 0.0f;
                    m2.m[2][2] = 1.0f;
                    m2.m[2][3] = 0.0f;
                    m2.m[3][0] = (float)cell * 0.125;
                    m2.m[3][1] = 0.0f;
                    m2.m[3][2] = 0.0f;
                    m2.m[3][3] = 1.0f;
                    Matrix44 out;
                    D3DXMatrixMultiply(&out, &mats[cell], &m1);
                    D3DXMatrixMultiply(&out, &out, &m2);
                    Vec4 base;
                    base.x = table[cell % 4 + cell / 4 * 4];
                    base.y = ((float)cell + 0.5) * 0.125;
                    base.z = 0.0f;
                    base.w = (float)g_cells;
                    k->AddMatrix(s, 0x19d, out);
                    k->AddVec(s, 0x19e, base);
                }
                if (s->view->df && look) {
                    if (e->dirty) {
                        int r = look->Evaluate(e->curve, e->sh[0], &e->light, 0);
                        e->dirty = false;
                        if (r != e->cur) {
                            e->prev = e->cur;
                            e->cur = r;
                        }
                    }
                    D3DXSHAdd(s->view->sh[0], 3, s->view->sh[0], e->sh[0]);
                    D3DXSHAdd(s->view->sh[1], 3, s->view->sh[1], e->sh[1]);
                    D3DXSHAdd(s->view->sh[2], 3, s->view->sh[2], e->sh[2]);
                    Actor* a = target->actor;
                    Actor* actor = 0;
                    Model* model = 0;
                    if (a && a->type->IsA(g_actorClass)) {
                        actor = a;
                        model = a->model.Get();
                    }
                    union {
                        Light l;
                        float f[8];
                    } lu;
                    lu.l = e->light;
                    Elem* el = s->view->id10.Lookup();
                    if (el) {
                        LightV& li = *(LightV*)&lu;
                        li.dir.x = -li.dir.x;
                        li.dir.y = -li.dir.y;
                        li.dir.z = -li.dir.z;
                        if (li.color.w > 1.0f) {
                            li.color /= li.color.w;
                        }
                        Vec4 scale, offset;
                        if (model) {
                            scale = model->scale;
                            offset = model->offset;
                        }
                        else {
                            scale = Vec4(1.0f, 1.0f, 1.0f, 1.0f);
                            offset = Vec4(0.0f, 0.0f, 0.0f, 0.0f);
                        }
                        scale *= li.color;
                        Vec4 col = offset + scale;
                        el->SetVec4(&col);
                        float zero = g_zero, one = g_one;
                        float* m = el->m90;
                        m[0] = one;
                        m[1] = zero;
                        m[2] = zero;
                        m[3] = zero;
                        m[4] = one;
                        m[5] = zero;
                        m[6] = zero;
                        m[7] = zero;
                        m[8] = one;
                        m[9] = zero;
                        m[10] = zero;
                        m[11] = zero;
                        ((Matrix3x4*)m)->BuildFrame(*(Vec3*)&li.dir, 2, 1, 0);
                        s->view->PushBack(el, 1.0f);
                        Vec3 d(-li.dir.x, -li.dir.y, -li.dir.z);
                        float sh[3][9];
                        D3DXSHEvalDirectionalLight(3, &d, -col.x, -col.y, -col.z, sh[0], sh[1], sh[2]);
                        D3DXSHAdd(s->view->sh[0], 3, s->view->sh[0], sh[0]);
                        D3DXSHAdd(s->view->sh[1], 3, s->view->sh[1], sh[1]);
                        D3DXSHAdd(s->view->sh[2], 3, s->view->sh[2], sh[2]);
                    }
                    Elem* el2 = s->view->id14.Lookup();
                    if (model && el2) {
                        bool far_ = actor->TestSlot(s->slot);
                        const Setup* set = far_ ? &model->far3e0 : &model->near340;
                        Vec3 dir(obj->xf.m[9], obj->xf.m[10], obj->xf.m[11]);
                        Mat34 invXf;
                        Mat34_InvertRigid(&invXf, &obj->xf);
                        Pose pose;
                        TransformPose(&pose, &obj->pose, &invXf);
                        dir = Vec3(dir.x + pose.pos.x, dir.y + pose.pos.y, dir.z + pose.pos.z);
                        dir.x = dir.x - s->pos.x;
                        dir.y = dir.y - s->pos.y;
                        dir.z = dir.z - s->pos.z;
                        float len = dir.Length();
                        if (len < 0.01f) {
                            dir = Vec3::Default();
                            len = 0.0f;
                        }
                        else {
                            float inv = 1.0 / len;
                            dir.x = inv * dir.x;
                            dir.y = inv * dir.y;
                            dir.z = inv * dir.z;
                        }
                        float t = s->lodScale * len;
                        t = (t - set->dist0) / (set->dist1 - set->dist0);
                        if (t < 0.0f) t = 0.0f;
                        else if (t > 1.0f) t = 1.0f;
                        t = t * 3.0 * t - t * 2.0 * t * t;
                        Quat fwd(0.0f, 0.0f, -1.0f, 0.0f);
                        Quat fromDir, toDir, cam, invCam, sun, invSun, sun2, invSun2;
                        Vec3 a0(set->angles0.x, -set->angles0.y, 0.0f);
                        Vec3 a1(set->angles1.x, -set->angles1.y, 0.0f);
                        Vec3 angles;
                        angles.LerpAngles(a0, a1, t);
                        Vec4 base;
                        {
                            float u = 1.0 - t;
                            base.x = set->color0.x * u + set->color1.x * t;
                            base.y = set->color0.y * u + set->color1.y * t;
                            base.z = set->color0.z * u + set->color1.z * t;
                        }
                        Vec3 angles2 = Euler(set->angles2);
                        fromDir.FromVectors(dir, Vec3(s->rot.m[2][0], s->rot.m[2][1], s->rot.m[2][2]));
                        cam.FromMatrix(s->rot);
                        sun.FromEuler(angles);
                        sun2.FromEuler(angles2);
                        fromDir.NormalizeOrIdentity(0.0001f);
                        cam.NormalizeOrIdentity(0.0001f);
                        sun.NormalizeOrIdentity(0.0001f);
                        sun2.NormalizeOrIdentity(0.0001f);
                        toDir.Inverse(fromDir);
                        invCam.Inverse(cam);
                        invSun.Inverse(sun);
                        invSun2.Inverse(sun2);
                        fromDir.Positive();
                        toDir.Positive();
                        cam.Positive();
                        invCam.Positive();
                        sun.Positive();
                        invSun.Positive();
                        sun2.Positive();
                        invSun2.Positive();
                        Vec3 n1;
                        {
                            Quat h, r;
                            h.SetMul(invSun, fwd);
                            r.SetMul(h, sun);
                            h.SetMul(invCam, r);
                            r.SetMul(h, cam);
                            if (!far_) {
                                Quat q;
                                q.SetMul(toDir, r);
                                r.SetMul(q, fromDir);
                            }
                            float l = (float)sqrt(r.y * r.y + r.x * r.x + r.z * r.z);
                            float inv = 1.0 / l;
                            n1.x = inv * r.x;
                            n1.y = inv * r.y;
                            n1.z = inv * r.z;
                        }
                        float shp[7][4];
                        SH_BuildBandCoefficients(shp[0], e->sh[0], Vec4::Default());
                        Vec4 col = Color_Apply(shp[0], n1);
                        col = col * set->tint;
                        col.x = (base.x + col.x) * 0.5 + (col.x > base.x ? col.x : base.x) * 0.5;
                        col.y = (base.y + col.y) * 0.5 + (col.y > base.y ? col.y : base.y) * 0.5;
                        col.z = (base.z + col.z) * 0.5 + (col.z > base.z ? col.z : base.z) * 0.5;
                        el2->SetVec4(&col);
                        {
                            float zero = g_zero, one = g_one;
                            float* m = el2->m90;
                            m[0] = one;
                            m[4] = one;
                            m[8] = one;
                            m[1] = zero;
                            m[2] = zero;
                            m[3] = zero;
                            m[5] = zero;
                            m[6] = zero;
                            m[7] = zero;
                            m[9] = zero;
                            m[10] = zero;
                            m[11] = zero;
                            Vec3 d(-n1.x, -n1.y, -n1.z);
                            ((Matrix3x4*)m)->BuildFrame(d, 2, 1, 0);
                        }
                        s->view->PushBack(el2, 1.0f);
                        {
                            Quat h, r;
                            h.SetMul(invSun2, fwd);
                            r.SetMul(h, sun2);
                            h.SetMul(invCam, r);
                            r.SetMul(h, cam);
                            if (!far_) {
                                Quat q;
                                q.SetMul(toDir, r);
                                r.SetMul(q, fromDir);
                            }
                            float l = (float)sqrt(r.y * r.y + r.x * r.x + r.z * r.z);
                            float inv = 1.0 / l;
                            s->view->f20 = inv * r.x;
                            s->view->f24 = inv * r.y;
                            s->view->f28 = inv * r.z;
                        }
                        s->view->f2c = set->f98;
                        s->view->v30.CopyFrom(&set->v70);
                        s->view->v40.CopyFrom(&set->v80);
                        s->view->v30.w = set->f90 * (float)(1.0 - t);
                        s->view->v40.w = set->f94 * (float)(1.0 - t);
                    }
                }
                if (e->Test(6)) {
                    s->view->e0 = true;
                    s->view->e8 = 0;
                }
                int count = e->Count(ffc);
                for (int i = 0; i < count; i++) {
                    LightId id;
                    id.v = e->At(i);
                    Target* l = At(id.v & 0xffff)->target.Get();
                    if (l && l->type->IsA(g_lightClass)) {
                        unsigned fl = l->flags;
                        if (fl & 0x400) {
                            bool df = s->view->df;
                            if (!df && (fl & 0x20000))
                                continue;
                            if (s->view->df && (fl & 0x40000))
                                continue;
                            {
                                switch (l->kind) {
                                case 0:
                                    s->view->AddDir(l, target);
                                    break;
                                case 6:
                                    if (df)
                                        s->view->AddLight(l, target, 1.0f);
                                    else
                                        s->view->PushLight(l);
                                    break;
                                case 3:
                                    if (df && l->Smooth(target) <= 0.0f)
                                        break;
                                case 1:
                                case 2:
                                    if (!(l->flags & 0x2000) || l->GetIndexed(s->item, -1) ||
                                        l->GetIndexed(s->item2, -1) || !s->view->de) {
                                        if (l->radius <= 0.0f)
                                            s->view->AddLight(l, target, id.Weight());
                                        else
                                            s->view->PushBack(l, id.Weight());
                                    }
                                    break;
                                case 4:
                                    if (!(l->flags & 0x200000) || l->owner == s->item) {
                                        float f;
                                        if (df) f = l->Falloff(target, 0);
                                        else f = l->Distance(target, 0);
                                        if (f > best) {
                                            s->view->best = l;
                                            best = f;
                                        }
                                    }
                                    break;
                                }
                            }
                        }
                    }
                }
                if (s->view->de && look) {
                    int item = s->item;
                    if (item >= 0 && item < look->count) {
                        LookupRow* row = &look->rows[item];
                        int n = row->count;
                        for (int i = 0; i < n; i++) {
                            Elem* el = row->ids[i].Lookup();
                            if (el)
                                s->view->PushBack(el, 1.0f);
                        }
                    }
                }
            }
            return true;
        }
    }
    return false;
}
