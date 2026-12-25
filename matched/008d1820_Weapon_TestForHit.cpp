// STATUS: PARTIAL (46.2%, was 24.3%) exact instruction count (2019), 56 rows differ apart from stack offsets (was 70); 645 rows differ with offsets (was 655); frame 0x468 against 0x478: one dword between the handle entry and shooter is missing, the rest is alignment; left: the first two reads of gun use ebx instead of scratch registers, which rotates later scratch registers
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Combat] Fires a weapon's shot ray, applies the hit (or the locked target's hit) and returns the hit point and normal.
// Weapon::TestForHit: casts the shot ray, applies the hit (or the locked target's hit) and returns the hit point and normal.
#include <math.h>
struct Type { bool IsA(Type*); };                                  // 488ca0
extern Type *g_characterType, *g_actorType, *g_hitTargetType, *g_playerType;   // 19579e8 1959f38 1279f44 1959d38
extern const float kZero, kOne, kEpsilon;                          // f1b18c f1b190 f1b174

struct LogObj { char pad_0[9]; bool f9, fa, fb; char pad_c[0x6c - 0xc]; int threshold; int Level() const { return threshold; } };
struct LogSlot {
    LogObj* obj;
    int level;
    int pad8;
    LogSlot(int level, const char* name);                          // 473140
    bool Enabled() const;                                          // 43e760
    bool IsOn() const { LogObj* o = obj; return (o->f9 || o->fa || o->fb) && level >= o->Level(); }
};
void __stdcall CritSect_EnterAddRef();                             // 471d60
void __stdcall CritSection_ReleaseRef();                           // 471d80
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);        // 472900
#define WEAPON_LOG(test, ...) { \
    static LogSlot* volatile slot; \
    LogSlot* log = slot; \
    if (!log) { \
        CritSect_EnterAddRef(); \
        log = slot; \
        if (!log) { \
            static LogSlot channel(1, "weapon:debug"); \
            log = &channel; \
            slot = log; \
        } \
        CritSection_ReleaseRef(); \
    } \
    if (log->test()) Log_PrintFormatted(log, __VA_ARGS__); \
}

struct Vec3 {
    float x, y, z;
    static __forceinline float Mul(float a, float b) { return a * b; }
    __forceinline Vec3& Sc(float s) { for (int i = 0; i < 3; ++i) (*this)[i] *= s; return *this; }
    float X() const { return x; }
    float Y() const { return y; }
    float Z() const { return z; }
    __forceinline float& operator[](int i) { return (&x)[i]; }
    __forceinline const float& operator[](int i) const { return (&x)[i]; }
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3 operator-(const Vec3& v) const { Vec3 r; r.x = x - v.x; r.y = y - v.y; r.z = z - v.z; return r; }
    Vec3& operator*=(float s) { float* p = &x; for (int i = 0; i < 3; ++i) p[i] *= s; return *this; }
    __declspec(noinline) float Length() const { return sqrtf(x * x + y * y + z * z); } // 4a9050
    __forceinline void Normalize() {
        float len = Length();
        if (len <= kEpsilon) {
            *this = Vec3(0, -1, 0);
        } else {
            Sc((float)(1.0 / len));
        }
    }
};
struct Mat34 {
    Vec3 r0, r1, r2, pos;
    Mat34() {}
    __forceinline Vec3& Row(int i) { return (&r0)[i]; }
    __forceinline const Vec3& Row(int i) const { return (&r0)[i]; }
    __forceinline Vec3& operator[](int i) { return (&r0)[i]; }
    __forceinline const Vec3& operator[](int i) const { return (&r0)[i]; }
    __forceinline const float& At(int r, int c) const { return (&(&r0)[r].x)[c]; }
    __forceinline float operator()(int r, int c) const { return (&(&r0)[r].x)[c]; }
    Mat34(int) { SetIdentity(); }
    __forceinline void SetIdentity() {
        r0.x = kOne; r0.y = kZero; r0.z = kZero;
        r1.x = kZero; r1.y = kOne; r1.z = kZero;
        r2.x = kZero; r2.y = kZero; r2.z = kOne;
        pos.x = kZero; pos.y = kZero; pos.z = kZero;
    }
    void BuildFrame(const Vec3& v, int a, int b, int c);           // 5294e0
    __forceinline void SetProduct(const Mat34& a, const Mat34& b) {
        r0.x = a.r0.x * b[0][0] + a.r0.y * b[1][0] + a.r0.z * b[2][0];
        r1.x = a.r1.x * b[0][0] + a.r1.y * b[1][0] + a.r1.z * b[2][0];
        r2.x = a.r2.x * b[0][0] + a.r2.y * b[1][0] + a.r2.z * b[2][0];
        pos.x = a.pos.x * b[0][0] + a.pos.y * b[1][0] + a.pos.z * b[2][0] + b[3][0];
        r0.y = a.r0.x * b[0][1] + a.r0.y * b[1][1] + a.r0.z * b[2][1];
        r1.y = a.r1.x * b[0][1] + a.r1.y * b[1][1] + a.r1.z * b[2][1];
        r2.y = a.r2.x * b[0][1] + a.r2.y * b[1][1] + a.r2.z * b[2][1];
        pos.y = a.pos.x * b[0][1] + a.pos.y * b[1][1] + a.pos.z * b[2][1] + b[3][1];
        r0.z = a.r0.x * b[0][2] + a.r0.y * b[1][2] + a.r0.z * b[2][2];
        r1.z = a.r1.x * b[0][2] + a.r1.y * b[1][2] + a.r1.z * b[2][2];
        r2.z = a.r2.x * b[0][2] + a.r2.y * b[1][2] + a.r2.z * b[2][2];
        pos.z = a.pos.x * b[0][2] + a.pos.y * b[1][2] + a.pos.z * b[2][2] + b[3][2];
    }
};
Mat34* __cdecl InvertRigid(Mat34* out, const Mat34* m);            // 4cdf60
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
void __cdecl ToVec4(Vec4* out, const Vec3* v);                     // 609fd0

struct Object;
struct TeamId { int v; TeamId() {} __declspec(noinline) TeamId& Set(int n) { v = n; return *this; } TeamId(int n) { Set(n); } bool SameAs(const TeamId&); };   // 4e8df0 4e9f90
struct HandleEntry { Object* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                                // 11e8cf0
struct Handle {
    unsigned h;
    __forceinline Object* Resolve() const {
        HandleEntry* q = &g_HandleTable[h & 0xffff];
        Object* o = q->obj;
        unsigned t = q->tag;
        volatile HandleEntry en;
        en.obj = o;
        unsigned hh = h;
        en.tag = t;
        unsigned __int64 a = en.tag;
        unsigned __int64 b = hh;
        if (a == b) return en.obj;
        return 0;
    }
    Object* ResolveA();                                            // 71ea70
    Object* ResolveB();                                            // 4807b0
    Object* ResolveC();                                            // 4dbf00
    Object* ResolveD();                                            // 5bf270
    Object* ResolveE();                                            // 6fd750
    void Set(Object*);                                             // 4dbac0
};
struct Id8 {
    union { unsigned __int64 v; struct { int lo, hi; }; };
    Id8() {}
    Id8(const Id8& o) : v(o.v) {}
    bool Differs(const Id8& o) const;                              // 4afad0
};
inline bool operator==(const Id8& a, const Id8& b) { return a.v == b.v; }
extern Id8 g_nullId;                                               // 1277b08

struct Bone { Mat34* Row(); };                                     // 518210
struct Skeleton { char pad_0[0x90]; Mat34 mat; const Mat34& GetMat() const { return mat; } char pad_c0[0x238 - 0xc0]; Bone** boneIds; char pad_23c[0x250 - 0x23c]; Mat34* mats; };
struct SkeletonRef { int d; Skeleton* Get(); };                    // 4ce200
struct Entry { char pad_0[0x10]; unsigned short part; char pad_12[0x34 - 0x12]; int* map; };
struct EntryRef { int d; Entry* Get(); };                          // 5bb620
double Random();                                                   // 4662a0
struct Curve {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual float Eval(float);                                     // 2c
};
struct ObjectBase {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual bool IsStatic();                                       // 60
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void GetMatrix(Mat34*);                                // 8c
    int f4;
};
struct Object : ObjectBase {
    Type* type;                                                    // 8
    char pad_c[0x1c - 0xc];
    Handle h1c;
    char pad_20[0x60 - 0x20];
    SkeletonRef skel;                                              // 60
    int f64;
    Id8 id68;
    Id8 id70;
    char pad_78[0x80 - 0x78];
    TeamId team;                                                   // 80
    char pad_84[0xa0 - 0x84];
    EntryRef entry;                                                // a0
    char pad_a4[0x158 - 0xa4];
    Bone** bones;                                                  // 158
    char pad_15c[0x340 - 0x15c];
    Id8 id340, id348, id350;
    char pad_358[0x3d8 - 0x358];
    float range;                                                   // 3d8
    char pad_3dc[0x3e4 - 0x3dc];
    float f3e4;
    char pad_3e8[0x3f0 - 0x3e8];
    Curve* curve;                                                  // 3f0
    unsigned short mask;                                           // 3f4
    char pad_3f6[0x400 - 0x3f6];
    bool b400, b401, b402, b403;
    char pad_404[0x44c - 0x404];
    Handle h44c;
    Bone* GetBone(int i) const { return bones[i]; }
    const Id8& GetOwnerId() const { return id350; }
    Id8 OwnerId() const { return id350; }
    bool CanMiss(Object*);                                         // 8dc7e0
    void GetBlend(Object*, int, int*, float*, int*);               // 941ed0
    bool HasSmartLink();                                           // 940b20
};
struct Pair { int a, b, c; Pair(); };
struct Found { bool b; Found(); Found(const Found&); };
struct Shape {
    Found Contains(int);                                           // 60c780, result through a pointer
    Pair Find(int) const;                                          // 60c720
};
struct Surface { int v; Surface(); Surface(const Surface&); };
struct __declspec(align(16)) RayCast {
    int pad_0[0x10];
    Id8 ignore;                                                    // 40
    TeamId team;                                                   // 48
    int pad_4c[(0xd0 - 0x4c) / 4];
    RayCast(int mask, int part, const Vec4* from, const Vec4* to); // 60ba20
    __forceinline void SetId(const Id8& i) { ignore = i; }
    __forceinline void SetTeam(const TeamId& u) { team = u; }
    __forceinline void SetIgnore(Id8 id, const TeamId& t) { SetId(id); SetTeam(t); }
    __forceinline void SetIgnore(Id8 id) { TeamId none(0xfc); SetIgnore(id, none); }
    ~RayCast();                                                    // 60bae0
    void GetPoint(Vec3*);                                          // 60bbb0
    Object* GetObject();                                           // 60bdf0
    Surface GetSurface();                                 // 60d130
    void GetNormal(Vec3*);                                         // 60bca0
    Shape* GetShape();                                             // 60be00
};
struct World { bool Cast(RayCast*); };                             // 60e6d0
extern World* g_world;                                             // 12790c4
void __cdecl HitCallback();                                        // 7fc340
struct HitInfo;
void* __cdecl PoolAlloc(unsigned);                                 // 71e280
void __cdecl PoolFree(void*);
struct HitEvent {
    HitEvent(const Id8*, const unsigned*, int, int, const Mat34*, int, int, void (__cdecl*)());   // 7f9f50
    void* operator new(unsigned n) { return PoolAlloc(n); }
    void operator delete(void* p) { PoolFree(p); }
    virtual void v00(); virtual void v01();
    virtual void Submit();                                         // 8
    virtual void v03(); virtual void v04(); virtual void v05();
    virtual void SetInfo(HitInfo*, Object*, Object*, int, Bone*, int, Bone*, int, const Mat34*);                                // 18
    virtual void v07(); virtual void v08();
    virtual void SetDirection(const Vec3&);                        // 24
    virtual void v0a();
    virtual void SetDamage(float);                                 // 2c
    char pad_4[0x84 - 4];
    TeamId team;                                                   // 84
    char pad_88[0xe5 - 0x88];
    bool b_e5, b_e6;
    float f_e8, f_ec;
    int blend;                                                     // f0
    float blendScale;                                              // f4
    char pad_f8[0x100 - 0xf8];
    __forceinline void SetBlend(int b, float s) { blend = b; blendScale = s; }
    __forceinline void SetFlag(bool x) { b_e6 = x; }
    __forceinline void SetScale(float s) { b_e5 = true; f_e8 = s; }
};

struct Weapon {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual HitInfo* MakeInfo();   // 98
    char pad_4[0x1c - 4];
    Handle owner;                                                  // 1c
    char pad_20[0x3a0 - 0x20];
    Vec3 start;                                                    // 3a0
    char pad_3ac[0x3b8 - 0x3ac];
    Handle h3b8, user;                                             // 3b8 3bc
    char pad_3c0[0x3cc - 0x3c0];
    bool damaging, b3cd, hasScale;                                 // 3cc
    float damage;                                                  // 3d0
    int f3d4;
    unsigned surface;                                              // 3d8
    int f3dc;
    float scale;                                                   // 3e0
    int f3e4;
    bool penetrate, ignoreOwn;                                     // 3e8
    char pad_3ea[0x426 - 0x3ea];
    bool b426, b427;
    Handle h428, h42c;
    Vec3 aimPoint;                                                 // 430
    int lockSurface;                                               // 43c
    Handle h440;
    char b444;
    bool locked;                                                   // 445
    unsigned char aimBone;                                         // 446
    Vec3 BonePosition(Bone**);                                     // 8cfb30
    void Impact(const Vec3*, const Vec3*, int, Object*);           // 8d0350
    void SetCooldown(float);                                       // 8cf580
    bool TestForHit(Vec3 from, Vec3 to, Vec3* outPos, Vec3* outNormal);
};

__forceinline float Pad(float a) { float q = a; return q; }
__forceinline Vec3 Xform(const Mat34& m, const Vec3& p) {
    const float py = p.y;
    const float px = Pad(p.x);
    const float pz = Pad(p.z);
    return Vec3(m.r1.x * py + m.r0.x * px + m.r2.x * pz + m.pos.x,
                m.r0.y * px + m.r1.y * py + m.r2.y * pz + m.pos.y,
                m.r0.z * px + m.r1.z * py + m.r2.z * pz + m.pos.z);
}
inline const Vec3& ZeroVec() { static Vec3 v(kZero, kZero, kZero); return v; }

// Body of 8cfb30 (same class); it is visible here because the caller keeps `bone` in a register after the call.
Vec3 Weapon::BonePosition(Bone** boneId) {
    *boneId = 0;
    if (b426) {
        Object* const& a = h428.ResolveA();
        if (a) {
            Skeleton* s = a->skel.Get();
            int idx = a->entry.Get()->map[aimBone];
            const Mat34& mt = s->mats[idx];
            Vec3 r = Xform(mt, aimPoint);
            *boneId = s->boneIds[idx];
            return r;
        }
    } else if (b427) {
        Object* t = h42c.ResolveD();
        if (t) {
            Vec3 r = Xform(t->skel.Get()->mat, aimPoint);
            return r;
        }
    }
    return ZeroVec();
}

// FUNCTION: 008d1820 ?TestForHit@Weapon@@QAE_NUVec3@@0PAU2@1@Z
bool Weapon::TestForHit(Vec3 from, Vec3 to, Vec3* outPos, Vec3* outNormal)
{
    Object* gun = owner.Resolve();
    Object* shooter = user.Resolve();
    unsigned part = 0;
    TeamId team(0xff);
    Mat34 frame(1);
    Vec3 hitPos = to;
    bool result = false;
    Vec3 hitNormal(0.0f, 1.0f, 0.0f);
    WEAPON_LOG(IsOn, "TestForHit: m_fDamaging=%d", damaging);
    int blend = 0;
    float blendScale = 1.0f;
    int blendSurface = 0;
    if (shooter && shooter->type->IsA(g_characterType)) {
        team = shooter->team;
        Entry* entry = shooter->entry.Get();
        if (entry) part = entry->part;
        if (gun->b400) {
            if (shooter->CanMiss(shooter->h1c.ResolveE()) && Random() < 0.1f) {
                WEAPON_LOG(Enabled, "Weapon allowed a simu-kill on purpose (One in Ten chance)");
                return false;
            }
        }
    }
    Id8 gunId; gunId = gun->id70;
    Object* target;
    if (locked) {
        if (b426) target = h428.ResolveA();
        else if (b427) target = h42c.ResolveD();
        else target = 0;
    } else {
        target = 0;
    }
    bool same = false;
    if (gun->id68 == g_nullId) {
        if (penetrate && ignoreOwn) {
            Vec4 a, b;
            ToVec4(&a, &from);
            ToVec4(&b, &to);
            RayCast ray(2, part, &a, &b);
            ray.SetIgnore(gun->GetOwnerId());
            g_world->Cast(&ray);
        }
        Vec4 a, b;
        ToVec4(&a, &from);
        ToVec4(&b, &to);
        RayCast ray(gun->mask, part, &a, &b);
        if (ignoreOwn) {
            ray.SetId(gun->OwnerId());
            ray.SetTeam(team);
        }
        if (g_world->Cast(&ray)) {
            Bone* bone = 0;
            Vec3 point;
            ray.GetPoint(&point);
            Object* hit = ray.GetObject();
            to = point;
            surface = ray.GetSurface().v;
            if (target == hit) same = true;
            if (hit && !hit->IsStatic() && !target && hit->type->IsA(g_hitTargetType)) {
                target = hit;
                h440.Set(hit);
                same = true;
                damaging = true;
            }
            if (!(gunId == g_nullId) || !(gun->id340 == g_nullId) || !(gun->id348 == g_nullId)) {
                frame.pos = to;
                Vec3 normal;
                ray.GetNormal(&normal);
                frame.BuildFrame(normal, 1, 2, 0);
                Mat34 local;
                if (hit) {
                    if (!damaging && hit != h440.ResolveC()) {
                        WEAPON_LOG(Enabled, "TestForHit: early exit");
                        goto done;
                    }
                    if (hit->type->IsA(g_actorType)) {
                        Shape* shape = ray.GetShape();
                        if (shape->Contains(2).b) {
                            bone = hit->GetBone(shape->Find(2).a);
                            Mat34 inv;
                            InvertRigid(&inv, bone->Row());
                            local.SetProduct(frame, inv);
                        }
                        if (hit->type->IsA(g_characterType)) {
                            if (gun->b403) hit->GetBlend(shooter, 1, &blend, &blendScale, &blendSurface);
                            Object* player = h3b8.ResolveB();
                            if (player && player->type->IsA(g_playerType)) {
                                player = player->h44c.ResolveA();
                                if (player && player->HasSmartLink() && player->team.SameAs(hit->team)) {
                                    WEAPON_LOG(Enabled, "TestForHit: early exit - smart link activated save");
                                    goto done;
                                }
                            }
                        }
                        if (bone) goto ready;
                    }
                    Mat34 world, inv;
                    hit->GetMatrix(&world);
                    InvertRigid(&inv, &world);
                    local.SetProduct(frame, inv);
                }
            ready:
                if (!locked || same) {
                    if (!(gunId == g_nullId)) {
                        Vec3 dir = to - from;
                        dir.Normalize();
                        if (locked) surface = lockSurface;
                        if (blend) surface = (surface & 0xfffc0003) | (blendSurface << 2);
                        HitEvent* ev = new HitEvent(&gunId, &surface, 3, 0, &frame, 0, 0, HitCallback);
                        ev->SetInfo(MakeInfo(), hit, shooter, 0, bone, 0, bone, 1, hit ? &local : 0);
                        ev->team = team;
                        ev->SetDirection(dir);
                        if (blend) {
                            ev->SetBlend(blend, blendScale);
                        }
                        if (hasScale) {
                            ev->SetScale(scale);
                        }
                        Vec3 delta = frame.pos - start;
                        float t = delta.Length() / gun->range;
                        if (t > 1.0f) t = 1.0f;
                        ev->SetDamage((float)(damaging ? (double)gun->curve->Eval(t) * damage : 0.0));
                        ev->SetFlag(damaging);
                        ev->Submit();
                        WEAPON_LOG(Enabled, "TestForHit: impact submitted");
                    }
                    unsigned kind = (surface >> 2) & 0xffff;
                    result = true;
                    if (kind != 13 && kind != 14) Impact(&to, &normal, 1, hit);
                    else Impact(&to, &normal, 0, 0);
                    SetCooldown(gun->f3e4);
                    hitPos = to;
                    hitNormal = normal;
                }
            }
        }
    }
    if (locked && gun->b400 && target && !same) {
        Object* player = h3b8.ResolveB();
        if (player && player->type->IsA(g_playerType)) {
            player = player->h44c.ResolveA();
            if (player && player->HasSmartLink() && player->team.SameAs(target->team)) {
                *outPos = to;
                WEAPON_LOG(Enabled, "TestForHit: authenticated early exit - smart link activated save");
                return false;
            }
        }
        if (target->type->IsA(g_characterType) && gun->b403)
            target->GetBlend(shooter, 1, &blend, &blendScale, &blendSurface);
        Bone* bone = 0;
        result = true;
        hitPos = BonePosition(&bone);
        Mat34 local;
        if (bone) {
            Mat34* mat = bone->Row();
            frame.SetIdentity();
            frame.pos = mat->pos;
            Vec3 d = to - from;
            frame.BuildFrame(d, 1, 2, 0);
            Mat34 inv;
            InvertRigid(&inv, mat);
            local.SetProduct(frame, inv);
        } else {
            const Mat34& mat = target->skel.Get()->GetMat();
            frame.SetIdentity();
            frame.pos = mat.pos;
            Vec3 d = to - from;
            frame.BuildFrame(d, 1, 2, 0);
            Mat34 inv;
            InvertRigid(&inv, &mat);
            local.SetProduct(frame, inv);
        }
        if (shooter && gunId.Differs(g_nullId)) {
            Vec3 dir = to - from;
            dir.Normalize();
            if (locked) surface = lockSurface;
            if (blend) surface = (surface & 0xfffc0003) | (blendSurface << 2);
            HitEvent* ev = new HitEvent(&gunId, &surface, 3, 0, &frame, 0, 0, HitCallback);
            ev->SetInfo(MakeInfo(), target, shooter, 0, bone, 0, bone, 1, &local);
            ev->team = team;
            ev->SetDirection(dir);
            if (blend) {
                ev->SetBlend(blend, blendScale);
            }
            if (hasScale) {
                ev->SetScale(scale);
            }
            Vec3 delta = frame.pos - start;
            float t = delta.Length() / gun->range;
            if (t > 1.0f) t = 1.0f;
            ev->SetDamage(gun->curve->Eval(t) * damage);
            ev->Submit();
            WEAPON_LOG(Enabled, "TestForHit: authenticated impact submitted");
        }
    }
done:
    *outPos = hitPos;
    if (outNormal) *outNormal = hitNormal;
    return result;
}
