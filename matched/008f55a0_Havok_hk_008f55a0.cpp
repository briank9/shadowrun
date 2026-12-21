// STATUS: 32.6% logic complete; frame 0x168 + EH/locks match; scalar spill slots and hit-field reload forms (cvtss2sd [mem] vs movss) differ, so code drifts after ~0x5c0
// FUNCTION: 008f55a0
// NAME: Havok::hk_008f55a0
// SIZE: 4964
#include <math.h>
#include <intrin.h>

#define D(x) ((double)(x))

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    float LengthSquared();          // 0x4a9020
    float Length();                 // 0x4a9050
    Vec3* WrapToTau();              // 0x7c0900
};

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
    r.x = (float)(D(m[3]) * D(v.y) + D(m[0]) * D(v.x) + D(m[6]) * D(v.z));
    r.y = (float)(D(m[4]) * D(v.y) + D(m[1]) * D(v.x) + D(m[7]) * D(v.z));
    r.z = (float)(D(m[5]) * D(v.y) + D(m[2]) * D(v.x) + D(m[8]) * D(v.z));
}

static __forceinline float Fabs(float x) { return (float)fabs(D(x)); }
static __forceinline float MaxF(float a, float b) { return (D(a) > D(b)) ? a : b; }
static __forceinline const float& MaxR(const float& a, const float& b) { return (D(a) > D(b)) ? a : b; }
static __forceinline float MaxI(float a, float b) { if (D(a) > D(b)) return a; return b; }

extern const float g_eps1;          // 0xf1b174 (0.0001f)
extern const float g_eps2;          // 0xf1e418 (0.0001f)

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

template<class T> __forceinline T* Resolve(volatile HandleEntry* p, const volatile unsigned& h, volatile HandleEntry& e) {
    void* o = p->obj; unsigned t = p->tag;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return (T*)e.obj;
    return 0;
}

template<class T> __forceinline void ResolveTo(T* volatile& out, volatile HandleEntry* p, const volatile unsigned& h, volatile HandleEntry& e) {
    void* o = p->obj; unsigned t = p->tag;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) out = (T*)e.obj;
    else out = 0;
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
};

struct Pair { float a, b; };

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

    void GetPositionWithOffset(Vec3* out);   // 0x7ab420
    SlotHandle* Slots_GetCurrentPtr();       // 0x93f060
    unsigned char hk_007d35f0();
    float hk_007d82c0();
    float hk_007d8320();
    float hk_007d8380();
    float hk_007d81a0();
    float hk_007d8200();
    float hk_007d8260();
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
    bool FindTarget(Vec3* pos, Vec3* dir, float range, Hit* hit); // 0x8f5450
    bool CanActivateChild();                                   // 0x8f2270
    void Update(float dt, Vec3* angles, char p3, float* outYaw, float* outPitch, Vec3* outAngles);
};


struct FrameB {
    union { Pair pr; struct { float x, y, z; } rel; };   // 0x58
    Weapon* w;                      // 0x64
    Vec3 dir;                       // 0x68
    float yawD;                     // 0x74
    Vec3 pos;                       // 0x78
    Entity* last;                   // 0x84
    float pitchD;                   // 0x88
    Entity* lastHit;                // 0x8c
    Vec3 bps;                       // 0x90
    Hit hit;                        // 0x9c
    Vec3 tp;                        // 0x100
    float d3b4;                     // 0x10c
    float rb;                       // 0x110
};

void Aimer::Update(float dt, Vec3* angles, char p3, float* outYaw, float* outPitch, Vec3* outAngles)
{
    {
        AudioLock lk;
        if (g_flags != 0 && !g_flags->Bit3())
            return;
    }
    FrameB L;
    volatile HandleEntry he;
    unsigned char c7; bool b5; char c6;
    float r2, blend, r1, str, fov, range, s1, one, f3c8, lsq, f194, nr1c, s2, s3, h1, nr1, f3b8, nr1b, f3c4, nr2, s4;
    Mat3 m;
    Xform xf;
    float h2;
    float f;
    m_name = L"";
    m_f4 = 0;
    m_105 = 0;
    m_106 = 1;
    _ReadWriteBarrier();
    L.last = 0;
    Obj1* o1 = Resolve<Obj1>(&g_HandleTable[h & 0xffff], h, he);
    Obj2* o2 = Resolve<Obj2>(&g_HandleTable[o1->h2e0 & 0xffff], o1->h2e0, he);
    outAngles->x = angles->x;
    outAngles->y = angles->y;
    one = 1.0f;
    outAngles->z = angles->z;
    L.yawD = 0.0f;
    L.pitchD = 0.0f;
    c6 = o2->CallVirtual50();
    if (o2->f1a8 == 0) {
        Biped* b = o1->h11c.Get();
        int e = 0;
        if (b != 0)
            e = b->tA0.Lookup();
        m_100.v = 0;
        if (e != 0) {
            f194 = o2->f194;
            m.SetFromEulerAngles(*angles);
            MulMV(L.dir, m.m, UnitZ());
            b->GetPositionWithOffset(&L.pos);
            SlotHandle* slot = b->Slots_GetCurrentPtr();
            Weapon* w = 0;
            L.w = w;
            if (slot != 0) {
                w = slot->Lookup();
                L.w = w;
            }
            c7 = b->hk_007d35f0();
            b5 = false;
            if (w != 0) {
                Data* d = L.w->h1c.LookupIdValue();
                fov = b->f80c;
                L.d3b4 = d->f3b4;
                r1 = d->f3b0;
                h1 = (float)(D(tanf((float)(D(d->f3ac) * D(fov)))) * D(r1));
                f3b8 = d->f3b8;
                r2 = d->f3c0;
                h2 = (float)(D(tanf((float)(D(d->f3bc) * D(fov)))) * D(r2));
                f3c4 = d->f3c4;
                if (d->f394 > 0.0f)
                    b5 = true;
                f3c8 = d->f3c8;
                fov = (float)(D(f3c8) * D(h2) / D(r2));
                L.rb = (float)(D(f3b8) * D(h1) / D(r1));
                ReadLock lock;
                fov = MaxR(fov, L.rb);
                if (FindTarget(&L.pos, &L.dir, fov, &L.hit)) {
                    m_hitP1.x = L.hit.p1.x;
                    m_hitP1.y = L.hit.p1.y;
                    m_hitP1.z = L.hit.p1.z;
                    m_hitP2.x = L.hit.p2.x;
                    m_hitP2.y = L.hit.p2.y;
                    m_hitP2.z = L.hit.p2.z;
                    if (L.hit.t >= 0.0f) {
                        s1 = Eval(L.hit.t, L.d3b4, r1, (float)(D(r1) * 2.0));
                        Entity* tgt = L.hit.target;
                        nr1 = (float)(D(L.hit.t) * D(h1) / D(r1));
                        nr1b = (float)(D(nr1) * D(f3b8));
                        nr1c = (float)(D(nr1) * D(f194));
                        L.lastHit = 0;
                        m_105 = 0;
                        if (L.hit.sel != 0) {
                            Pair* pp = L.w->ParamErrorInit(&L.pr);
                            const float* mx = &pp->a;
                            if (D(pp->a) < D(pp->b))
                                mx = &pp->b;
                            if (L.w->Raycast(&L.pos, &L.dir, b->f4, 0, &L.lastHit, 2, *mx, 0, 0) && L.lastHit == tgt)
                                m_105 = 1;
                        } else {
                            m_106 = 0;
                        }
                        s2 = Eval(L.hit.dist, 0.0f, nr1c, nr1b);
                        if (s2 > 0.0f) {
                            void* nm = tgt->GetName();
                            if (nm != 0)
                                m_name.Set(nm);
                            else
                                m_name = L"(unknown)";
                            m_100.Assign(tgt);
                            L.last = tgt;
                            if (L.hit.flag == 0 && D(nr1) > D(L.hit.dist) && s1 > 0.0f)
                                m_f4 = 1;
                        }
                        m_fc.id = tgt->f80;
                        char ok = m_fc.check(&b->f80);
                        m_104 = ok;
                        if (ok != 0 && L.hit.flag == 0) {
                            f194 = Eval(L.hit.t, f3c4, r2, (float)(D(r2) * 2.0));
                            nr2 = (float)(D(L.hit.t) * D(h2) / D(r2));
                            f3c8 = (float)(D(nr2) * D(f3c8));
                            f3c4 = Eval(L.hit.dist, 0.0f, nr2, f3c8);
                            Vec3* pv = b->GetVelocity();
                            L.rel.x = pv->x;
                            L.rel.y = pv->y;
                            L.rel.z = pv->z;
                            Vec3* tv = ((Biped*)tgt)->GetVelocity();
                            L.tp.x = tv->x;
                            L.tp.y = tv->y;
                            L.tp.z = tv->z;
                            L.bps.x = (float)(D(L.rel.x) * D(dt));
                            L.bps.y = (float)(D(L.rel.y) * D(dt));
                            L.bps.z = (float)(D(L.rel.z) * D(dt));
                            f3c8 = L.bps.LengthSquared();
                            L.rel.x = (float)(D((float)(D(L.tp.x) * D(dt))) - D(L.bps.x));
                            L.rel.y = (float)(D((float)(D(L.tp.y) * D(dt))) - D(L.bps.y));
                            L.rel.z = (float)(D((float)(D(L.tp.z) * D(dt))) - D(L.bps.z));
                            blend = 1.0f;
                            if (c6 != 0)
                                blend = o2->f1a0;
                            if (D(Fabs(f3c8)) > D(g_eps1) || p3 == 0) {
                                float k = (float)(1.0 - D(Fabs(b->f3b8)) / 1.5707963705062866);
                                float st0 = (float)(D(f3c4) * D(f194) * D(k));
                                if (c6 == 0) {
                                    one = (float)(1.0 - D(o2->f18c) * D(st0));
                                    str = (float)(D(o2->f190) * D(st0));
                                    f = b->hk_007d82c0();
                                    if (m_105 != 0 && f != 0.0f) {
                                        if (L.hit.role == 0 || !L.hit.role->IsRoleFourActive()) {
                                            one = f;
                                            str = b->hk_007d8320();
                                            blend = b->hk_007d8380();
                                        }
                                    }
                                } else if (m_68 != 0) {
                                    one = (float)(1.0 - D(o2->f198) * D(st0));
                                    str = (float)(D(o2->f19c) * D(st0));
                                    f = b->hk_007d81a0();
                                    if (m_105 != 0 && f != 0.0f) {
                                        if (L.hit.role == 0 || !L.hit.role->IsRoleFourActive()) {
                                            one = f;
                                            str = b->hk_007d8200();
                                            blend = b->hk_007d8260();
                                        }
                                    }
                                } else {
                                    one = (float)(1.0 - D(st0) * 0.0);
                                    str = (float)(D(st0) * 0.0);
                                    f = b->hk_007d81a0();
                                    if (m_105 != 0 && f != 0.0f) {
                                        if (L.hit.role == 0 || !L.hit.role->IsRoleFourActive()) {
                                            one = f;
                                            str = b->hk_007d8200();
                                            blend = 0.0f;
                                        }
                                    }
                                }
                                if (c7 != 0)
                                    blend = 1.0f;
                                float lx = L.hit.local.x;
                                float lz = L.hit.local.z;
                                float h2d = (float)(D(lx) * D(lx) + D(lz) * D(lz));
                                if (D(Fabs(h2d)) > D(g_eps2)) {
                                    float sq = (float)sqrt(D(h2d));
                                    float yawT = (float)((D(lx) * D(L.rel.z) - D(lz) * D(L.rel.x)) / D(h2d));
                                    float pitchT = (float)((D(L.rel.y) * D(sq) - (D(lx) * D(L.rel.x) + D(lz) * D(L.rel.z)) * (D(L.hit.local.y) / D(sq)))
                                                           / (D(L.hit.local.y) * D(L.hit.local.y) + D(h2d)));
                                    L.pitchD = (float)(D(pitchT) * -1.0 * D(str));
                                    L.yawD = (float)(D(yawT) * -1.0 * D(str));
                                    outAngles->y = (float)(D(outAngles->y) + D(L.yawD));
                                    outAngles->x = (float)(D(outAngles->x) + D(L.pitchD));
                                    outAngles->WrapToTau();
                                    if (CanActivateChild())
                                        b->PushPositionHistory(b->h1c.Get(), outAngles);
                                    Xform* mm = xf.Reset(outAngles);
                                    MulMV(L.dir, mm->m, GetFwdDefault());
                                    L.hit.closest.x = (float)(D(L.dir.x) * D(L.hit.t) + D(L.pos.x));
                                    L.hit.closest.y = (float)(D(L.dir.y) * D(L.hit.t) + D(L.pos.y));
                                    L.hit.closest.z = (float)(D(L.dir.z) * D(L.hit.t) + D(L.pos.z));
                                    L.hit.dir.x = (float)(D(L.hit.p1.x) - D(L.hit.closest.x));
                                    L.hit.dir.y = (float)(D(L.hit.p1.y) - D(L.hit.closest.y));
                                    L.hit.dir.z = (float)(D(L.hit.p1.z) - D(L.hit.closest.z));
                                    L.hit.dist = L.hit.dir.Length();
                                    if (D(Fabs(L.hit.dist)) > D(g_eps1)) {
                                        float inv = (float)(1.0 / D(L.hit.dist));
                                        L.hit.dir.x = (float)(D(inv) * D(L.hit.dir.x));
                                        L.hit.dir.y = (float)(D(L.hit.dir.y) * D(inv));
                                        L.hit.dir.z = (float)(D(L.hit.dir.z) * D(inv));
                                    }
                                }
                            } else if (c7 != 0) {
                                blend = 1.0f;
                            }
                            float dist = L.hit.dist;
                            if (dist >= 0.0f && D(nr1b) >= D(dist)) {
                                float kk = dist;
                                if (D(nr1) < D(dist)) {
                                    float t = (float)((D(dist) - D(nr1)) / (D(nr1b) - D(nr1)));
                                    kk = (float)((1.0 - D(t)) * D(nr1) + D(t) * 0.0);
                                }
                                float wgt = (float)(D((float)(D(kk) * D(s1))) * D(blend));
                                if (0.0f > wgt)
                                    wgt = 0.0f;
                                else if (wgt > 1.0f)
                                    wgt = 1.0f;
                                float px = (float)(D(L.hit.dir.x) * D(wgt) + D(L.hit.closest.x));
                                float py = (float)(D(L.hit.dir.y) * D(wgt) + D(L.hit.closest.y));
                                float pz = (float)(D(L.hit.dir.z) * D(wgt) + D(L.hit.closest.z));
                                float dx = (float)(D(px) - D(L.pos.x));
                                float dy = (float)(D(py) - D(L.pos.y));
                                float dz = (float)(D(pz) - D(L.pos.z));
                                float inv = (float)(1.0 / D((float)sqrt(D((float)(D(dy) * D(dy) + D(dx) * D(dx) + D(dz) * D(dz))))));
                                L.dir.x = (float)(D(inv) * D(dx));
                                L.dir.y = (float)(D(dy) * D(inv));
                                L.dir.z = (float)(D(dz) * D(inv));
                            }
                        }
                    }
                }
            }
            b->SetLastTarget(L.last);
            b->aim.x = L.dir.x;
            b->aim.y = L.dir.y;
            b->aim.z = L.dir.z;
            b->aimLocked = m_105 != 0 || (m_f4 != 0 && m_106 != 0 && (c7 == 0 || b5));
        }
        m_68 = 0;
        o2->SetAtIndex(one, 0);
    }
    if (dt <= 0.0f) {
        *outPitch = 0.0f;
        *outYaw = 0.0f;
        return;
    }
    *outYaw = (float)(D(L.yawD) / D(dt));
    *outPitch = (float)(D(L.pitchD) / D(dt));
}
