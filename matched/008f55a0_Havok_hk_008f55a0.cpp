// STATUS: MATCH
// NOTE: the operand order depends on whether a field is read from the local (hit.) or through the reference (hr.), so the mix below is deliberate.
// NOTE: FindTarget (0x8f5450) and Hit::operator= (0x8f1140) stand here with their real bodies: cl must see that they do not keep the address of the hit.
// FUNCTION: 008f55a0
// NAME: Havok::hk_008f55a0
// SIZE: 4964
// DOES: [Combat] Aim help for controllers: finds the target near the crosshair, slows the turning near it, turns the view to follow its movement and bends the shot direction towards it.
#include <math.h>
#include <intrin.h>


struct Vec3 {
    float x, y, z;
    Vec3() {}
    __forceinline float& operator[](int i) { return (&x)[i]; }
    __forceinline const float& operator[](int i) const { return (&x)[i]; }
    __forceinline Vec3(const Vec3& o) { x = o.x; y = o.y; z = o.z; } __forceinline Vec3& operator=(const Vec3& o) { (*this)[0] = o[0]; (*this)[1] = o[1]; (*this)[2] = o[2]; return *this; }
    __forceinline Vec3 operator+(const Vec3& b) const { return Vec3(x + b.x, y + b.y, z + b.z); }
    __forceinline float LenInl() const { return (float)sqrt((double)LenSq()); }
    __forceinline float LenSq() const { return (float)(Sq(y) + Sq(x) + Sq(z)); }
    static __forceinline double Sq(double v) { return v * v; }
    __forceinline Vec3& operator-=(const Vec3& b) { x -= b.x; y -= b.y; z -= b.z; return *this; }
    __forceinline Vec3& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    __forceinline void Turn(float a, float b) { y += a; x += b; }
    __forceinline void TurnR(const float& a, const float& b) { y += a; x += b; }
    __forceinline Vec3& operator+=(const Vec3& b) { x += b.x; y += b.y; z += b.z; return *this; }
    __forceinline void Set(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
    __forceinline void SetMulAdd(const Vec3& a, float s, const Vec3& b) { x = a.x * s + b.x; y = a.y * s + b.y; z = a.z * s + b.z; }
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline Vec3 operator*(float f) const { return Vec3((float)(x * f), (float)(y * f), (float)(z * f)); }
    __forceinline Vec3 operator-(const Vec3& b) const { return Vec3(x - b.x, y - b.y, z - b.z); }
    __declspec(noinline) float LengthSquared() { return (x * x + y * y) + z * z; }          // 0x4a9020
    __declspec(noinline) float Length() { return (float)sqrt((double)(x * x + y * y + z * z)); }                 // 0x4a9050
    Vec3* WrapToTau();              // 0x7c0900
};

__forceinline float Add(float a, float b) { return a + b; }
__forceinline void AddTo(float& a, const float& b) { a += b; }
__forceinline float Div(float a, float b) { return a / b; }
__forceinline float Scale(float a, float s) { return (float)(a * -1.0 * s); }
__forceinline Vec3 Sub(const Vec3& a, const Vec3& b) { return a - b; }
__forceinline float Dot2(const Vec3& a, const Vec3& b) { return a.x * b.x + a.z * b.z; }
__forceinline float Mad(float a, float s, float b) { return a * s + b; }
__forceinline float MadR(const float& a, const float& s, const float& b) { return a * s + b; }
__forceinline float MadS(const float& a, float s, const float& b) { return a * s + b; }
__forceinline double MadD(double a, double s, double b) { return a * s + b; }
__forceinline float Mul(float a, float b) { return a * b; }
__forceinline float MulR(const float& a, const float& b) { return a * b; }
__forceinline double MulD(double a, double b) { return a * b; }
__forceinline float Dt(float a, float b, float c, float d) { return a * b + c * d; }
__forceinline float DtR(const float& a, const float& b, const float& c, const float& d) { return a * b + c * d; }
__forceinline float DtM(float a, const float& b, float c, const float& d) { return a * b + c * d; }
__forceinline double DtD(double a, double b, double c, double d) { return a * b + c * d; }
__forceinline void Scale(Vec3& v, float s) { v.x = v.x * s; v.y = v.y * s; v.z = v.z * s; }
__forceinline void Scale2(Vec3& v, const float& s) { v.x *= s; v.y *= s; v.z *= s; }
__forceinline Vec3 MadV(const Vec3& a, float s, const Vec3& b) { return Vec3(a.x * s + b.x, a.y * s + b.y, a.z * s + b.z); }
__forceinline Vec3 MadW(Vec3 a, float s, Vec3 b) { return Vec3(a.x * s + b.x, a.y * s + b.y, a.z * s + b.z); }
struct __declspec(align(16)) Mat3 {
    float m[9];
    Mat3* SetFromEulerAngles(const Vec3& a);    // 0x4f11a0
};

struct __declspec(align(16)) Xform {
    float m[9];
    float s[3];
    Xform* Reset(Vec3* a);          // 0x505d70
};

const Vec3& GetFwdDefault();        // 0x53d3b0

static __forceinline const Vec3& UnitZ()
{
    static Vec3 v(0.0f, 0.0f, 1.0f);
    return v;
}

static __forceinline void MulMV(Vec3& r, const float* m, const Vec3& v)
{
    r.x = (float)(m[3] * v.y + m[0] * v.x + m[6] * v.z);
    r.y = (float)(m[4] * v.y + m[1] * v.x + m[7] * v.z);
    r.z = (float)(m[5] * v.y + m[2] * v.x + m[8] * v.z);
}

static __forceinline void MulMV2(Vec3& r, const float* m, const Vec3& v) { r.x = m[0] * v.x + m[3] * v.y + m[6] * v.z; r.y = m[1] * v.x + m[4] * v.y + m[7] * v.z; r.z = m[2] * v.x + m[5] * v.y + m[8] * v.z; }
static __forceinline void MulMV3(Vec3& r, const float* m, const Vec3& v) { r.x = m[3] * v.y + v.x * m[0] + m[6] * v.z; r.y = m[4] * v.y + v.x * m[1] + m[7] * v.z; r.z = m[5] * v.y + v.x * m[2] + m[8] * v.z; }
static __forceinline void MulMV4(Vec3& r, const float* m, const Vec3& v) { r.x = m[3] * v.y + v.x * m[0] + v.z * m[6]; r.y = m[4] * v.y + v.x * m[1] + v.z * m[7]; r.z = m[5] * v.y + v.x * m[2] + v.z * m[8]; }
static __forceinline Vec3 Rot(const float* m, const Vec3& v) { return Vec3(m[3] * v.y + m[0] * v.x + m[6] * v.z, m[4] * v.y + m[1] * v.x + m[7] * v.z, m[5] * v.y + m[2] * v.x + m[8] * v.z); }
static __forceinline float Fabs(float x) { return (float)fabs(x); }
static __forceinline const float& MaxLt(const float& a, const float& b) { return (a < b) ? b : a; }
static __forceinline bool IsZero(float x, const float& eps) { return Fabs(x) <= eps; }

extern const float g_eps1;          // 0xf1b174 (0.0001f)
extern const float g_eps2;
//          // 0xf1e418 (0.0001f)

static __forceinline bool IsZeroS(float x) { return (float)fabs((double)x) <= g_eps1; }
void LockAudio();                   // 0x631550
void UnlockAudio();                 // 0x631560

struct AudioLock {
    AudioLock() { LockAudio(); }
    ~AudioLock() { UnlockAudio(); }
};

struct Sync {
    void Lock();                    // 0xbbb5b0
    void Unlock();                  // 0xbbb600
};
struct World { char pad[0x130]; Sync sync; };
extern World* g_world;              // 0x12790c4

struct ReadLock {
    ReadLock() { g_world->sync.Lock(); }
    ~ReadLock() { g_world->sync.Unlock(); }
};

struct Flags { char pad[0xb28]; unsigned flags; bool Bit3() const { return (flags >> 3) & 1; } int Bit3i() const { return (flags >> 3) & 1; } };
struct FlagBits { unsigned b0:1, b1:1, b2:1, b3:1; };
extern Flags* g_flags;              // 0x193f658

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

// A macro on the caller's local, not a function with a reference: the address of `he` must not be taken,
// or cl orders the pushes of the second Eval differently (its stack slot is shared with nr2b).
#define RESOLVE_HANDLE(T, out, id) \
    { \
        volatile HandleEntry* p = &g_HandleTable[(id) & 0xffff]; \
        void* obj = p->obj; \
        unsigned tag = p->tag; \
        he.obj = obj; \
        unsigned want = (id); \
        he.tag = tag; \
        unsigned __int64 a = he.tag; \
        unsigned __int64 b = want; \
        if (a == b) out = (T*)he.obj; else out = 0; \
    }

struct WStr {
    wchar_t* s;
    WStr& operator=(const wchar_t* src);    // 0x467860
    void Set(void* o);                      // 0x4012a8
};

struct Entity {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08();
    virtual void* GetName();                // 0x24
    char pad4[0x7c];
    unsigned f80;
};

struct RoleObj { char IsRoleFourActive(); };    // 0x7d8130

struct Ref { int v; Ref& Assign(Entity* p); };   // 0x4dbac0

struct Table {
    unsigned id;
    bool check(const unsigned* arg);         // 0x4e9f30
};

__forceinline float Mx(const float& a, const float& b) { return a > b ? a : b; }
struct Hit {
    Entity* target;     // 0x00
    RoleObj* role;      // 0x04
    Vec3 p1;            // 0x08
    Vec3 p2;            // 0x14
    float f20;          // 0x20
    Vec3 local;         // 0x24
    float f30[3];       // 0x30
    float t;            // 0x3c
    Vec3 closest;       // 0x40
    Vec3 dir;           // 0x4c
    float dist;         // 0x58
    char sel;           // 0x5c
    char flag;          // 0x5d
    Hit& operator=(const Hit& c);   // 0x8f1140
};

struct Pair { float a, b; const float& Max() const { return MaxLt(a, b); } };

struct Data {
    char pad[0x394];
    float f394;
    char pad398[0x3ac - 0x398];
    float f3ac, f3b0, f3b4, f3b8, f3bc, f3c0, f3c4, f3c8;
};

struct IdHandle { unsigned h; Data* LookupIdValue(); };    // 0x77d080

struct Weapon {
    char pad[0x1c];
    IdHandle h1c;
    Pair* ParamErrorInit(Pair* ret);         // 0x895420 (sret)
      bool Raycast(const Vec3* from, const Vec3* dir, int flags, int setup, Entity** outHit,
                 int filter, float len, int* outInfo, unsigned char* outIdx);   // 0x890e90
};

struct SlotHandle { unsigned h; Weapon* Lookup(); };       // 0x71eb40
struct EHandle { unsigned h; int Get(); };                 // 0x6fd750
struct KeyTable { int k; int Lookup(); };                         // 0x5bb620

struct Biped {
    virtual void vb00();
    virtual void vb01();
    virtual void vb02();
    virtual void vb03();
    virtual void vb04();
    virtual void vb05();
    virtual void vb06();
    virtual void vb07();
    virtual void vb08();
    virtual void vb09();
    virtual void vb0a();
    virtual void vb0b();
    virtual void vb0c();
    virtual void vb0d();
    virtual void vb0e();
    virtual void vb0f();
    virtual void vb10();
    virtual void vb11();
    virtual void vb12();
    virtual void vb13();
    virtual void vb14();
    virtual void vb15();
    virtual void vb16();
    virtual void vb17();
    virtual void vb18();
    virtual void vb19();
    virtual void vb1a();
    virtual void vb1b();
    virtual void vb1c();
    virtual void vb1d();
    virtual void vb1e();
    virtual void vb1f();
    virtual void vb20();
    virtual void vb21();
    virtual void vb22();
    virtual void vb23();
    virtual void vb24();
    virtual void vb25();
    virtual void vb26();
    virtual void vb27();
    virtual void vb28();
    virtual void vb29();
    virtual void vb2a();
    virtual void vb2b();
    virtual void vb2c();
    virtual void vb2d();
    virtual void vb2e();
    virtual void vb2f();
    virtual void vb30();
    virtual void vb31();
    virtual void vb32();
    virtual void vb33();
    virtual void vb34();
    virtual void vb35();
    virtual void vb36();
    virtual void vb37();
    virtual void vb38();
    virtual void vb39();
    virtual void vb3a();
    virtual void vb3b();
    virtual void vb3c();
    virtual void vb3d();
    virtual void vb3e();
    virtual void vb3f();
    virtual void vb40();
    virtual void vb41();
    virtual void vb42();
    virtual void vb43();
    virtual void vb44();
    virtual Vec3* GetVelocity();             // 0x114
    unsigned short f4;
    char pad6[0x1c - 6];
    EHandle h1c;
    char pad20[0x80 - 0x20];
    unsigned f80;
    char pad84[0xa0 - 0x84];
    KeyTable tA0;
    char padA4[0x3b8 - 0xa4];
    float f3b8;
    char pad3bc[0x80c - 0x3bc];
    float f80c;
    char pad810[0xbd0 - 0x810];
    Vec3 aim;
    bool aimLocked;

    __forceinline void SetLocked(bool v) { aimLocked = v; }
    void GetPositionWithOffset(Vec3* out);   // 0x7ab420
    SlotHandle* Slots_GetCurrentPtr();       // 0x93f060
    unsigned char hk_007d35f0();
    float hk_007d82c0();
    float hk_007d8320();
    float hk_007d8380();
    float hk_007d81a0();
    float hk_007d8200();
    float hk_007d8260();
    __forceinline unsigned short GetId() const { return f4; } __forceinline int GetIdI() const { return f4; }
    void PushPositionHistory(int a, const Vec3* p);   // 0x959a60
    void SetLastTarget(Entity* e);           // 0x7ab650
};

struct BipedHandle { unsigned h; Biped* Get(); };          // 0x71ea70

struct Obj1 {
    char pad[0x11c];
    BipedHandle h11c;
    char pad120[0x2e0 - 0x120];
    unsigned h2e0;
};

struct Obj2 {
    char pad[0x18c];
    float f18c, f190, f194, f198, f19c, f1a0;
    char pad1a4[4];
    char f1a8;
    char CallVirtual50();                    // 0x7982c0
    void SetAtIndex(float value, int index); // 0x797dd0
};


void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw(); // 0x466680
extern void* g_gameHeap;
struct HitNode { HitNode* next; HitNode* prev; Hit item; };
struct HitList {
  int alloc; HitNode* head; int size;
  HitNode* Buynode();   // 0x8f2f90
  void clear() throw();            // 0x8f2c50
  __forceinline HitList() : head(Buynode()), size(0) {}
  __forceinline ~HitList() { clear(); Mem_FreeOrRelease(head, g_gameHeap); }
};
struct Aimer {
    char pad0[0xc];
    unsigned h;
    char pad10[0x68 - 0x10];
    char m_68;
    char pad69[0xdc - 0x69];
    Vec3 m_hitP1;
    Vec3 m_hitP2;
    char m_f4;
    char padf5[3];
    WStr m_name;
    Table m_fc;
    Ref m_100;
    char m_104;
    char m_105;
    char m_106;

    float Eval(float x, float a, float b, float c);             // 0x8f07e0
    void Collect(Vec3* a, Vec3* b, float range, int mode, HitList* out); bool FindTarget(Vec3* pos, Vec3* dir, float range, Hit* hit); // 0x8f5450
    bool CanActivateChild();                                   // 0x8f2270
    void Update(float dt, Vec3* angles, char p3, float* outYaw, float* outPitch, Vec3* outAngles);
};




__declspec(noinline) Hit& Hit::operator=(const Hit& c) {
  target = c.target;
  role = c.role;
  p1 = c.p1;
  p2 = c.p2;
  f20 = c.f20;
  local = c.local;
  t = c.t;
  closest = c.closest;
  dir = c.dir;
  dist = c.dist;
  sel = c.sel;
  flag = c.flag;
  f30[0] = c.f30[0]; f30[1] = c.f30[1]; f30[2] = c.f30[2];
  return *this;
}
__declspec(noinline) bool Aimer::FindTarget(Vec3* a, Vec3* b, float range, Hit* sel) {
  bool found = false;
  HitList list;
  Collect(a, b, range, 1, &list);
  if (list.size == 0) Collect(a, b, range, 2, &list);
  const Hit* best = 0; if (list.size != 0) { for (HitNode* n = list.head->next; n != list.head; n = n->next) { const Hit* c = &n->item; if (!best || c->dist < best->dist || ((float)fabs((double)c->dist) <= g_eps1 && c->t < best->t)) best = c; } if (best) { *sel = *best; found = true; } }
  return found;
}

void Aimer::Update(float dt, Vec3* angles, char p3, float* outYaw, float* outPitch, Vec3* outAngles)
{
    {
        AudioLock lk;
        if (g_flags != 0 && !g_flags->Bit3())
            return;
    }
    __declspec(align(8)) volatile HandleEntry he;
    m_name = L"";
    m_f4 = 0;
    m_105 = 0;
    bool& clear = (bool&)m_106;
    clear = true;
    Entity* last = 0;
    Obj1* o1;
    RESOLVE_HANDLE(Obj1, o1, h)
    Obj2* o2;
    RESOLVE_HANDLE(Obj2, o2, o1->h2e0)
    outAngles->x = angles->x;
    outAngles->y = angles->y;
    float one = 1.0f;
    outAngles->z = angles->z;
    float yawD = 0.0f, pitchD = yawD;
    char c6 = o2->CallVirtual50();
    if (o2->f1a8 == 0) {
        BipedHandle& owner = o1->h11c; Biped* b = owner.Get();
        int e = 0;
        if (b != 0)
            e = b->tA0.Lookup();
        m_100.v = 0;
        if (e != 0) {
            float f194 = o2->f194;
            Mat3 m; Vec3 dir; Vec3 pos;
            m.SetFromEulerAngles(*angles);
            MulMV(dir, m.m, UnitZ());
            b->GetPositionWithOffset(&pos);
            SlotHandle* slot = b->Slots_GetCurrentPtr();
            Weapon* w = 0;
            if (slot != 0) {
                w = slot->Lookup();
            }
            unsigned char c7 = b->hk_007d35f0();
            bool b5 = false;
            if (w != 0) {
                Data* d = w->h1c.LookupIdValue();
                float fov = b->f80c;
                float lo = d->f3b4;
                float r1 = d->f3b0;
                float h1 = tanf(d->f3ac * fov) * r1;
                float f3b8 = d->f3b8;
                float r2 = d->f3c0;
                float h2 = (float)((tanf((float)(d->f3bc * fov))) * r2);
                float f3c4 = d->f3c4;
                float f3c8 = d->f3c8;
                if (d->f394 > 0.0f)
                    b5 = true;
                fov = (float)(f3c8 * h2 / r2);
                float hi = (float)(f3b8 * h1 / r1);
                Hit hit; float range; Hit& hr = hit; // the same object; reading through the reference keeps the source operand order
                ReadLock lock;
                range = fov > hi ? fov : hi;
                if (FindTarget(&pos, &dir, range, &hit)) {
                    m_hitP1.x = hit.p1.x;
                    m_hitP1.y = hit.p1.y;
                    m_hitP1.z = hit.p1.z;
                    m_hitP2.x = hit.p2.x;
                    m_hitP2.y = hit.p2.y;
                    m_hitP2.z = hr.p2.z;
                    if (hit.t >= 0.0f) {
                        float s1 = Eval(hit.t, lo, r1, (float)(r1 * 2.0));
                        Entity* tgt = hit.target;
                        float nr1 = (float)(hit.t * h1 / r1);
                        float nr1b = (float)(nr1 * f3b8);
                        float nr1c = (float)(nr1 * f194);
                        Entity* lastHit = 0;
                        m_105 = 0;
                        if (hr.sel != 0) {
                            Pair pr;
                            if (w->Raycast(&pos, &dir, b->GetIdI(), 0, &lastHit, 2, w->ParamErrorInit(&pr)->Max(), 0, 0) && lastHit == tgt)
                                m_105 = 1;
                        } else {
                            m_106 = 0;
                        }
                        float s2 = Eval(hit.dist, 0.0f, nr1c, nr1b);
                        if (s2 > 0.0f) {
                            void* nm = tgt->GetName();
                            if (nm != 0)
                                m_name.Set(nm);
                            else
                                m_name = L"(unknown)";
                            m_100.Assign(tgt);
                            last = tgt;
                            if (hit.flag == 0 && hit.dist < nr1 && s1 > 0.0f)
                                m_f4 = 1;
                        }
                        m_fc.id = tgt->f80;
                        char ok = m_fc.check(&b->f80);
                        m_104 = ok;
                        if (ok != 0 && hit.flag == 0) {
                            float R1 = Eval(hit.t, f3c4, r2, (float)(r2 * 2.0));
                            float nr2 = (float)(hit.t * h2 / r2);
                            float nr2b = (float)(nr2 * f3c8);
                            float R2 = Eval(hr.dist, 0.0f, nr2, nr2b);
                            Vec3 vel = *b->GetVelocity();
                            Biped* other = (Biped*)tgt; Vec3 tp; tp = *other->GetVelocity();
                            Vec3 bps; bps.x = vel.x * dt; bps.y = vel.y * dt; bps.z = vel.z * dt;
                            Vec3 rel; float speed = bps.LengthSquared();
                            Vec3 tps; tps.x = tp.x * dt; tps.y = tp.y * dt; tps.z = tp.z * dt;
                            rel.x = tps.x - bps.x; rel.y = tps.y - bps.y; rel.z = tps.z - bps.z;
                            float unit = 1.0f; float blend = unit;
                            if (c6 != 0) blend = o2->f1a0;
                            if (!IsZeroS(speed) || p3 == 0) {
                                float k = (float)(1.0 - Fabs(b->f3b8) / 1.5707963705062866);
                                float str; float st0 = (float)(R1 * R2 * k);
                                if (c6 == 0) {
                                    one = (float)(1.0 - o2->f18c * st0);
                                    str = (float)(o2->f190 * st0);
                                    float f = b->hk_007d82c0();
                                    if (m_105 != 0 && f != 0.0f) {
                                        if (hit.role == 0 || !hit.role->IsRoleFourActive()) {
                                            one = f;
                                            str = b->hk_007d8320();
                                            blend = b->hk_007d8380();
                                        }
                                    }
                                } else if (m_68 != 0) {
                                    one = (float)(1.0 - o2->f198 * st0);
                                    str = (float)(o2->f19c * st0);
                                    float f = b->hk_007d81a0();
                                    if (m_105 != 0 && f != 0.0f) {
                                        if (hit.role == 0 || !hit.role->IsRoleFourActive()) {
                                            one = f;
                                            str = b->hk_007d8200();
                                            blend = b->hk_007d8260();
                                        }
                                    }
                                } else {
                                    one = (float)(1.0 - st0 * 0.0);
                                    str = (float)(st0 * 0.0);
                                    float f = b->hk_007d81a0();
                                    if (m_105 != 0 && f != 0.0f) {
                                        if (hr.role == 0 || !hr.role->IsRoleFourActive()) {
                                            one = f;
                                            str = b->hk_007d8200();
                                            blend = 0.0f;
                                        }
                                    }
                                }
                                if (c7 != 0)
                                    blend = 1.0f;
                                float lx = hit.local.x;
                                float lz = hr.local.z;
                                float h2d = (float)(lx * lx + lz * lz);
                                if (!IsZero(h2d, g_eps2)) {
                                    speed = (float)sqrt(h2d);   // same variable as the speed above: decides the operand order below
                                    float yawT = (float)((lx * rel.z - lz * rel.x) / h2d);
                                    float pitchT = (float)((rel.y * speed - (lx * rel.x + lz * rel.z) * (hit.local.y / speed)) / (hit.local.y * hit.local.y + h2d));
                                    yawD = (float)(yawT * -1.0 * str);
                                    pitchD = (float)(pitchT * -1.0 * str);
                                    outAngles->y = (float)(outAngles->y + yawD);
                                    outAngles->x = (float)(outAngles->x + pitchD);
                                    outAngles->WrapToTau();
                                    if (CanActivateChild())
                                        b->PushPositionHistory(b->h1c.Get(), outAngles);
                                    Xform xf;
                                    Xform* mm = xf.Reset(outAngles);
                                    const Vec3& fwd = GetFwdDefault();
                                    MulMV(dir, mm->m, fwd);
                                    hit.closest.x = (float)(dir.x * hit.t + pos.x);
                                    hit.closest.y = (float)(dir.y * hit.t + pos.y);
                                    hr.closest.z = (float)(dir.z * hr.t + pos.z);
                                    hit.dir.x = (float)(hit.p1.x - hit.closest.x);
                                    hr.dir.y = (float)(hr.p1.y - hr.closest.y);
                                    hr.dir.z = (float)(hr.p1.z - hr.closest.z);
                                    hit.dist = hit.dir.Length();
                                    if (!IsZeroS(hr.dist)) {
                                        float inv = (float)(1.0 / hr.dist);
                                        hr.dir.x = inv * hr.dir.x; hr.dir.y = hr.dir.y * inv; hr.dir.z = hr.dir.z * inv;
                                    }
                                }
                            } else if (c7 != 0) {
                                blend = 1.0f;
                            }
                            float dist = hit.dist;
                            if (dist >= 0.0f && dist <= nr1b) {
                                float kk = dist;
                                if (!(dist <= nr1)) {
                                    float t; t = (float)((dist - nr1) / (nr1b - nr1));
                                    kk = (float)((1.0 - t) * nr1 + t * 0.0);
                                }
                                blend = (float)(((float)(kk * s1)) * blend);
                                if (blend < 0.0f)
                                    blend = 0.0f;
                                else if (blend > 1.0f)
                                    blend = 1.0f;
                                Vec3 p; p.SetMulAdd(hit.dir, blend, hit.closest);
                                Vec3 d2; d2.x = p[0] - pos[0]; d2[1] = p[1] - pos[1]; d2[2] = p[2] - pos[2];   // by index: decides the operand order
                                float len = d2.LenInl();
                                float inv = (float)(1.0 / len);
                                dir.x = d2.x * inv; dir.y = d2.y * inv; dir.z = d2.z * inv;
                            }
                        }
                    }
                }
            }
            b->SetLastTarget(last);
            b->aim.x = dir.x;
            b->aim.y = dir.y;
            b->aim.z = dir.z;
            b->SetLocked(m_105 != 0 || (m_f4 != 0 && m_106 != 0 && (c7 == 0 || b5)));
        }
        m_68 = 0;
        o2->SetAtIndex(one, 0);
    }
    if (dt <= 0.0f) {
        *outPitch = 0.0f;
        *outYaw = 0.0f;
        return;
    }
    *outYaw = (float)(yawD / dt);
    *outPitch = (float)(pitchD / dt);
}
