// STATUS: PARTIAL (13.8%) full decompilation from disassembly; frame layout and call order match, differs in register allocation, po local spill, block placement
// FUNCTION: 0x008f7160
#pragma warning(disable:4291)
#include <math.h>
#pragma intrinsic(fabs)

extern const float g_one;

struct Vec3 { float x, y, z; };
struct __declspec(align(16)) hkVector4 { float x, y, z, w; };
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat& Slerp(const Quat& a, const Quat& b, float t);
};
struct Mat3 {
    float m[9];
    Mat3* SetFromEulerAngles(const Vec3& a);
    Mat3* FromQuat(const Quat& q);
};
struct Transform { Vec3 a, b, c, d; };
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(const V4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
struct __declspec(align(16)) Xf16 {
    V4 a, b, c, d;
    Xf16() {}
    Xf16(const Xf16& o) : a(o.a), b(o.b), c(o.c), d(o.d) {}
};
inline void* operator new(unsigned int, void* p) { return p; }
struct __declspec(align(16)) hkTransform { Xf16 x; };
struct __declspec(align(16)) hkAabb {
    hkVector4 mn, mx;
    __forceinline void includePoint(const hkVector4& p) {
        mn.x = mn.x < p.x ? mn.x : p.x;
        mn.y = mn.y < p.y ? mn.y : p.y;
        mn.z = mn.z < p.z ? mn.z : p.z;
        mn.w = mn.w < p.w ? mn.w : p.w;
        mx.x = mx.x > p.x ? mx.x : p.x;
        mx.y = mx.y > p.y ? mx.y : p.y;
        mx.z = mx.z > p.z ? mx.z : p.z;
        mx.w = mx.w > p.w ? mx.w : p.w;
    }
};

void Matrix_CopyTransform(hkTransform* out, const Transform& t);
void Struct_CopyWithZeroTail(hkVector4* d, const Vec3* s);

struct Angles {
    float pitch, yaw, distance;
    Angles& FromVector(const Vec3&);
};
struct Angle {
    float v;
    Angle& Normalize();
};
struct AngleSpring {
    float curX, curY, pad_08;
    float velX, velY, pad_14;
    float tgtX, tgtY, tgtZ;
    float stiff, damp, maxStep;
    void update(float dt);
};
struct Fader {
    char active; char pad[3];
    float cur;
    float max;
    float val;
    void update();
};
struct Blend {
    void SetScaledField(float w);
    void getTransform(Vec3& pos, Quat& rot);
};
struct PosObj { char pad[0xb4]; Vec3 pos; };
struct Handle { int d; PosObj* Get(); };
struct Sub1c { int d; int Key(); };
struct Thing { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void Activate(); };
#pragma pack(push, 4)
struct Char {
    virtual void v000(); virtual void v001(); virtual void v002(); virtual void v003();
    virtual void v004(); virtual void v005(); virtual void v006(); virtual void v007();
    virtual void v008(); virtual void v009(); virtual void v010(); virtual void v011();
    virtual void v012(); virtual void v013(); virtual void v014(); virtual void v015();
    virtual void v016(); virtual void v017(); virtual void v018(); virtual void v019();
    virtual void v020(); virtual void v021(); virtual void v022(); virtual void v023();
    virtual void v024(); virtual void v025(); virtual void v026(); virtual void v027();
    virtual void v028(); virtual void v029(); virtual void v030(); virtual void v031();
    virtual void v032(); virtual void v033(); virtual void v034(); virtual void v035();
    virtual void v036(); virtual void v037(); virtual void v038(); virtual void v039();
    virtual void v040(); virtual void v041(); virtual void v042(); virtual void v043();
    virtual void v044(); virtual void v045();
    virtual void SetFlags(int a, int b);     // 0xb8
    virtual void v047(); virtual void v048(); virtual void v049(); virtual void v050();
    virtual void v051(); virtual void v052(); virtual void v053(); virtual void v054();
    virtual void v055(); virtual void v056(); virtual void v057(); virtual void v058();
    virtual void v059(); virtual void v060(); virtual void v061(); virtual void v062();
    virtual void v063(); virtual void v064(); virtual void v065(); virtual void v066();
    virtual void v067(); virtual void v068(); virtual void v069(); virtual void v070();
    virtual void v071(); virtual void v072(); virtual void v073(); virtual void v074();
    virtual void v075(); virtual void v076(); virtual void v077(); virtual void v078();
    virtual void v079(); virtual void v080(); virtual void v081(); virtual void v082();
    virtual void v083(); virtual void v084(); virtual void v085(); virtual void v086();
    virtual void v087(); virtual void v088(); virtual void v089(); virtual void v090();
    virtual void v091(); virtual void v092(); virtual void v093(); virtual void v094();
    virtual void v095(); virtual void v096(); virtual void v097(); virtual void v098();
    virtual void v099(); virtual void v100(); virtual void v101(); virtual void v102();
    virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106();
    virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110();
    virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114();
    virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118();
    virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122();
    virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126();
    virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130();
    virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134();
    virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138();
    virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142();
    virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146();
    virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150();
    virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154();
    virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158();
    virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162();
    virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166();
    virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170();
    virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174();
    virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178();
    virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182();
    virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186();
    virtual void v187(); virtual void v188();
    virtual float EyeHeight();      // 0x2f4
    virtual float Height();         // 0x2f8

    bool HasPart(int i);            // 7d85e0
    Thing* GetPart(int i);          // 7d5fb0
    bool IsBelow(int k);            // 8dc7e0
    bool IsActive(int k);           // 8dc880
    void CopyVec3Field0xBD0(float* out);

    char pad004[0x18];
    Sub1c s1c;                      // 0x1c
    char pad020[0x40];
    Handle h60;                     // 0x60
    char pad064[0x2c0 - 0x64];
    Vec3 vel;                       // 0x2c0
    char pad2cc[0x2f8 - 0x2cc];
    double time;                    // 0x2f8
    char pad300[0xf98 - 0x300];
    int level;                      // 0xf98
};
#pragma pack(pop)

struct Cam2 { char pad[0xf9c]; int mode; };
struct CamRef { Cam2* Resolve(); };
struct Ent {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58();
    virtual bool IsLocal();          // 0xec
    char pad[0x118];
    CamRef ref;                      // 0x11c
};
struct EntHandle { Ent* Lookup(); };

struct Info { char pad[0x98]; float zn; float zf; };
Info* Connect_EnsureInitAndGet();

struct Camera {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void Commit(int a);      // 0x5c
    void SetMatrix(const Transform* m);
    void GetRecordFields(float* p1, float* p2, float* p3, float* p4, int idx);
    void BuildPerspective(float zn, float zf, const float& fov, float aspect, int index);
    void Class_SetFieldAndNotifyAll(float v, int);
    char pad[0x164];
    int mode;                        // 0x168
};
struct Linked { Camera* Get(); };
struct Target {
    char pad[0x108];
    int count;                       // 0x108
    char pad10c[4];
    Linked* link;                    // 0x110
    void Update(float dt);
};
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Listener { virtual void Notify(Camera* c, double dt); };
struct Mgr {
    char pad[0x11c];
    char frozen;                     // 0x11c
    char pad11d[0x230 - 0x11d];
    Listener* listener;              // 0x230
    bool IsOn();
};
extern Mgr* g_mgr;
struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;

const Vec3* Singleton_GetGlobalTable();
const Vec3& Static_GetInitBlock();

// ---- Havok bits
struct hkShape {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05();
    virtual void getAabb(const Xf16& t, float tol, hkAabb& out);
};
struct hkCollidable { hkShape* shape; };
struct hkPhantom {
    char pad[0x10];
    hkCollidable coll;
    void setTransform(const hkTransform& t);
};
struct hkBroadPhase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual void getExtents(hkVector4& mn, hkVector4& mx);
};
struct __declspec(align(16)) hkLinearCastInput {
    V4 to;
    float maxExtraPenetration;
    float startPointTolerance;
};
struct hkCdPointCollector {
    virtual ~hkCdPointCollector() {}
    float earlyOut;
    hkCdPointCollector() { earlyOut = 3.40282e+38f; }
};
struct hkClosestCdPointCollector : hkCdPointCollector {
    int pad08[2];
    float pos[4];
    float nrm[3];
    float dist;
    const hkCollidable* rootA;
    int keyA;
    const hkCollidable* rootB;
    int keyB;
    hkClosestCdPointCollector() { rootA = 0; dist = 3.40282e+38f; earlyOut = 3.40282e+38f; }
    virtual ~hkClosestCdPointCollector() {}
    bool hasHit() const { return rootA != 0; }
};
struct hkWorld {
    char pad[0x54];
    hkBroadPhase* bp;
    void linearCast(const hkCollidable* c, const hkLinearCastInput* in, hkCdPointCollector* hit, hkCdPointCollector* start);
};
struct SyncPool { void Release(); };
struct Game {
    char pad[0x130];
    SyncPool pool;
    char pad131[0x154 - 0x131];
    hkWorld* world;
};
extern Game* g_game;
struct SyncWrap {
    char d;
    SyncWrap* Wrap();
};

__forceinline void Compose(Transform& o, const Mat3& A, const Mat3& B, const Vec3& p, const Vec3& t)
{
    o.a.x = A.m[0] * B.m[0] + A.m[3] * B.m[1] + A.m[6] * B.m[2];
    o.b.x = A.m[0] * B.m[3] + A.m[3] * B.m[4] + A.m[6] * B.m[5];
    o.c.x = A.m[0] * B.m[6] + A.m[3] * B.m[7] + A.m[6] * B.m[8];
    o.d.x = A.m[0] * p.x + A.m[3] * p.y + A.m[6] * p.z + t.x;
    o.a.y = A.m[1] * B.m[0] + A.m[4] * B.m[1] + A.m[7] * B.m[2];
    o.b.y = A.m[1] * B.m[3] + A.m[4] * B.m[4] + A.m[7] * B.m[5];
    o.c.y = A.m[1] * B.m[6] + A.m[4] * B.m[7] + A.m[7] * B.m[8];
    o.d.y = A.m[1] * p.x + A.m[4] * p.y + A.m[7] * p.z + t.y;
    o.a.z = A.m[2] * B.m[0] + A.m[5] * B.m[1] + A.m[8] * B.m[2];
    o.b.z = A.m[2] * B.m[3] + A.m[5] * B.m[4] + A.m[8] * B.m[5];
    o.c.z = A.m[2] * B.m[6] + A.m[5] * B.m[7] + A.m[8] * B.m[8];
    o.d.z = A.m[2] * p.x + A.m[5] * p.y + A.m[8] * p.z + t.z;
}

__forceinline void Lerp(Vec3& r, const Vec3& a, const Vec3& b, float t)
{
    float s = g_one - t;
    r.x = s * a.x + t * b.x;
    r.y = s * a.y + t * b.y;
    r.z = s * a.z + t * b.z;
}

__forceinline float Min2(float a, float b) { return a < b ? a : b; }
__forceinline float Max2(float a, float b) { return a > b ? a : b; }

struct CamCtrl {
    char pad0[0xc];
    unsigned handle;                 // 0x0c
    char pad10[0x7c - 0x10];
    Vec3 angles;                     // 0x7c
    int pad88[2];
    Vec3 target;                     // 0x90
    int pad9c[2];
    float fa4, fa8;                  // 0xa4
    Vec3 offset;                     // 0xac
    char padb8[0xd0 - 0xb8];
    char fd0;                        // 0xd0
    char fd1;
    unsigned char fd2;               // 0xd2
    char padd3[0x108 - 0xd3];
    Fader fader;                     // 0x108
    char pad118[0x124 - 0x118];
    char f124;                       // 0x124
    char pad125[3];
    float f128;                      // 0x128
    Blend* blendA;                   // 0x12c
    Blend* blendB;                   // 0x130
    char pad134[0x148 - 0x134];
    float f148;                      // 0x148
    hkPhantom* phantom;              // 0x14c
    char pad150[4];
    float timer;                     // 0x154
    float blend;                     // 0x158
    int state;                       // 0x15c
    int count;                       // 0x160
    AngleSpring spring;              // 0x164
    float rate;                      // 0x194
    float delay;                     // 0x198
    float rate2;                     // 0x19c
    char pad1a0[8];
    float f1a8, f1ac, f1b0, f1b4, f1b8, f1bc;

    Char* ResolveOrCreateLinked();
    void ApplyConnectParams(Char* c);
    bool IsHandleEqual(Char* c);
    bool CanActivateChild();
    void Track(float dt, Vec3* tgt, unsigned char f, float* a, float* b, Vec3* out);
    void SetStateWithDelay(bool on, float d);
    void Update(float dt, float dt2);
};

// slot structs: frame offsets of the original in comments
#pragma pack(push, 4)
struct __declspec(align(8)) LoA {          // esp+0x14
    float f;                               // 0x14
    char p18, p19, p1a;
    bool below;                            // 0x1b
    union { PosObj* po; float hgt; int mask; } u1c;   // 0x1c
    Vec3 pos;                              // 0x20
    char p2c, p2d, p2e;
    bool eq;                               // 0x2f
    union { Angles ang; Vec3 op; } u30;    // 0x30
    union { double age; Vec3 base; } u3c;  // 0x3c
    int pad48;                             // 0x48
    union { Angle wy; float eye; } u4c;    // 0x4c
    Vec3 pos2;                             // 0x50
    char p5c, p5d, p5e;
    SyncWrap lockb;                        // 0x5f
    float yaw;                             // 0x60
};
#pragma pack(pop)
struct __declspec(align(16)) HiA {         // esp+0x64
    hkAabb a1;                             // 0x64
    int pad84;                             // 0x84
    hkWorld* world;                        // 0x88
    Mgr* mgr;                              // 0x8c
    Vec3 lp;                               // 0x90
    float rb;                              // 0x9c
    Camera* cam;                           // 0xa0
    Mat3 A;                                // 0xa4
    int padc8[3];                          // 0xc8
    Mat3 C;                                // 0xd4
    Vec3 lp2;                              // 0xf8
    int pad104[2];                         // 0x104
    HandleEntry e;                         // 0x10c
    int pad114;                            // 0x114
    Vec3 v;                                // 0x118
    Transform m;                           // 0x124
    Mat3 B;                                // 0x154
    int pad178[5];                         // 0x178
    float fov;                             // 0x18c
    float aspect;                          // 0x190
    Mat3 R;                                // 0x194
    int pad1b8[3];                         // 0x1b8
    hkLinearCastInput in;                  // 0x1c4
    Xf16 t2;                               // 0x1e4
    int pad224[3];                         // 0x224
    Vec3 to;                               // 0x230
    Vec3 e1;                               // 0x23c
    Vec3 e2;                               // 0x248
    Quat qa;                               // 0x254
    hkVector4 to4;                         // 0x264
    hkAabb wa;                             // 0x274
    hkAabb a2;                             // 0x294
    hkTransform xf;                        // 0x2b4
    Transform m0;                          // 0x2f4
    int pad324[3];                         // 0x324
    float rb330;                           // 0x330
    Quat qb;                               // 0x334
    int pad344[3];                         // 0x344
    float ra350;                           // 0x350
    Quat q;                                // 0x354
    Mat3 G;                                // 0x364
    int pad388[3];                         // 0x388
    Mat3 Y;                                // 0x394
    int pad3b8[3];                         // 0x3b8
};

// FUNCTION: 008f7160
void CamCtrl::Update(float dt, float dt2)
{
    LoA L;
    HiA H;
    H.mgr = g_mgr;
    volatile HandleEntry* qe = &g_HandleTable[handle & 0xffff];
    Target* o = qe->obj; unsigned tg = qe->tag;
    volatile HandleEntry& e = H.e;
    e.obj = o;
    unsigned hh = handle;
    e.tag = tg;
    unsigned __int64 ea = e.tag;
    unsigned __int64 eb = hh;
    if (ea != eb) return;
    Target* tgt = H.e.obj;
    if (tgt == 0) return;
    if (tgt->count <= 0) return;
    H.cam = tgt->link->Get();
    if (H.cam == 0) return;
    Char* ch = ResolveOrCreateLinked();
    if (ch == 0) return;
    if (ch->HasPart(1))
        ch->GetPart(1)->Activate();
    ApplyConnectParams(ch);
    if (ch->level >= 4)
        ch->SetFlags(0, -0x21);
    L.eq = IsHandleEqual(ch);
    bool use = false;
    {
    bool b = ch->IsBelow(ch->s1c.Key());
    double age = g_clock->now - ch->time;
    L.below = b;
    L.u3c.age = age;
    }
    if (L.eq && ch->IsActive(ch->s1c.Key())) {
        use = true;
    } else {
        if (f1bc < f1b8) use = true;
        if (L.below && L.u3c.age < 2.0) use = false;
    }
    L.u1c.po = ch->h60.Get();
    if (CanActivateChild()) {
        if (H.mgr->frozen == 0)
            Track(dt2, &target, fd2, &fa4, &fa8, &angles);
    } else {
        fa8 = 0.0f;
        fa4 = 0.0f;
        angles.x = target.x;
        angles.y = target.y;
        angles.z = target.z;
    }
    if (state == 1) {
        float v = blend - rate * dt2;
        timer = 0.0f;
        blend = v;
        if (v < 0.0f) v = 0.0f;
        --count;
        blend = v;
        count = count & -(count >= 0);
        if (v <= 0.0f && count <= 0) {
            state = 0;
            SetStateWithDelay(0, 0.0f);
        }
    } else if (state == 2) {
        float v = rate * dt2 + blend;
        blend = v;
        if (v > 1.0f) v = 1.0f;
        blend = v;
        if (v >= 1.0f) state = 0;
    }
    if (f124) {
        Ent* ent = ((EntHandle*)&handle)->Lookup();
        if (ent->IsLocal()) {
            Cam2* c2 = ent->ref.Resolve();
            if (c2) {
                if (f128 == 1.0f) c2->mode = 2;
                else c2->mode = 3;
            }
        }
        f124 = 0;
    }
    if (fd0 == 0 && blendA != 0 && blendB != 0) {
        H.world = g_game->world;
        L.yaw = angles.y;
        L.u30.ang.distance = 0.0f;
        if (use) {
            L.f = f1a8;
            H.rb = f1ac;
            L.u30.ang.pitch = angles.x;
        } else {
            L.f = f1b0;
            H.rb = f1b4;
            if (!L.below) {
                ch->CopyVec3Field0xBD0(&H.v.x);
                L.u30.ang.FromVector(H.v);
                L.yaw = L.u30.ang.yaw;
            } else {
                L.u30.ang.pitch = 0.0f;
                if (4.0 > L.u3c.age) {
                    H.v.x = ch->vel.x * -1.0;
                    H.v.y = ch->vel.y * -1.0;
                    H.v.z = ch->vel.z * -1.0;
                    L.u30.ang.FromVector(H.v);
                    if ((float)fabs(H.v.y) <= 0.85f) L.yaw = L.u30.ang.yaw;
                    else L.u30.ang.pitch = 0.0f;
                }
            }
            angles.x = L.u30.ang.pitch;
            angles.y = L.yaw;
            angles.z = 0.0f;
        }
        L.u4c.wy.v = f148 + L.yaw;
        L.u4c.wy.Normalize();
        spring.stiff = L.f;
        spring.damp = H.rb;
        spring.tgtX = L.u30.ang.pitch;
        spring.tgtY = L.u4c.wy.v;
        spring.tgtZ = L.u30.ang.distance;
        spring.update(dt2);
        L.yaw = spring.curY;
        L.f = (spring.curX + 1.5707964f) / 3.1415927f;
        if (L.f < 0.0f) L.f = 0.0f;
        else if (L.f > 1.0f) L.f = 1.0f;
        L.f = 1.0f - L.f;
        blendA->SetScaledField(L.f);
        blendB->SetScaledField(L.f);
        blendA->getTransform(L.pos, H.qa);
        blendB->getTransform(L.pos2, H.qb);
        L.f = blend;
        H.q.Slerp(H.qa, H.qb, L.f);
        timer = timer + dt2;
        if (timer > delay) {
            blend = rate2 * dt2 + L.f;
            if (blend > 1.0f) blend = 1.0f;
        }
        L.u3c.base = L.u1c.po->pos;
        L.u1c.hgt = ch->Height();
        L.u4c.eye = ch->EyeHeight();
        L.u3c.base.y = L.u3c.base.y - (L.u1c.hgt - L.u4c.eye);
        H.e1.x = 0.0f; H.e1.y = L.yaw; H.e1.z = 0.0f;
        H.A.SetFromEulerAngles(H.e1);
        H.B.FromQuat(H.qa);
        Compose(H.m0, H.A, H.B, L.pos, L.u3c.base);
        H.to.x = H.A.m[0] * L.pos2.x + H.A.m[3] * L.pos2.y + H.A.m[6] * L.pos2.z + L.u3c.base.x;
        H.to.y = H.A.m[1] * L.pos2.x + H.A.m[4] * L.pos2.y + H.A.m[7] * L.pos2.z + L.u3c.base.y;
        H.to.z = H.A.m[2] * L.pos2.x + H.A.m[5] * L.pos2.y + H.A.m[8] * L.pos2.z + L.u3c.base.z;
        if (phantom != 0) {
            L.lockb.Wrap();
            Matrix_CopyTransform(&H.xf, H.m0);
            phantom->setTransform(H.xf);
            Struct_CopyWithZeroTail(&H.to4, &H.to);
            H.in.maxExtraPenetration = 1.1920929e-07f;
            H.in.startPointTolerance = 1.1920929e-07f;
            new (&H.in.to) V4(*(V4*)&H.to4);
            const hkCollidable* coll = &phantom->coll;
            {
            hkClosestCdPointCollector hit;
            H.world->bp->getExtents(H.wa.mn, H.wa.mx);
            new (&H.t2) Xf16(H.xf.x);
            coll->shape->getAabb(H.t2, 1.1920929e-07f, H.a1);
            new (&H.t2.d) V4(H.in.to);
            coll->shape->getAabb(H.t2, 1.1920929e-07f, H.a2);
            H.a1.includePoint(H.a2.mn);
            H.a1.includePoint(H.a2.mx);
            {
                int x = H.a1.mn.x >= H.wa.mn.x ? 8 : 0;
                L.u1c.mask = x;
                int y = H.a1.mn.y >= H.wa.mn.y ? 4 : 0;
                int z = H.a1.mn.z >= H.wa.mn.z ? 2 : 0;
                int w = H.a1.mn.w >= H.wa.mn.w ? 1 : 0;
                L.u1c.mask = w | z | y | L.u1c.mask;
            }
            int x1 = H.wa.mx.x >= H.a1.mx.x ? 8 : 0;
            int y1 = H.wa.mx.y >= H.a1.mx.y ? 4 : 0;
            int z1 = H.wa.mx.z >= H.a1.mx.z ? 2 : 0;
            int w1 = H.wa.mx.w >= H.a1.mx.w ? 1 : 0;
            int m1 = w1 | z1 | y1 | x1;
            bool inside = ((m1 & L.u1c.mask) & 0xe) == 0xe;
            if (inside) {
                H.world->linearCast(coll, &H.in, &hit, 0);
                if (hit.hasHit() && hit.dist < blend) {
                    if (state == 2) state = 0;
                    blend = hit.dist;
                    timer = 0.0f;
                }
            }
            L.f = blend;
            Lerp(H.lp, L.pos, L.pos2, L.f);
            H.q.Slerp(H.qa, H.qb, L.f);
            }
            g_game->pool.Release();
        } else {
            blend = 1.0f;
            Lerp(H.lp, L.pos, L.pos2, 1.0f);
            H.q.Slerp(H.qa, H.qb, 1.0f);
        }
        H.lp2 = H.lp;
        H.C.FromQuat(H.q);
        Compose(H.m, H.A, H.C, H.lp2, L.u3c.base);
    } else {
        L.u30.op = L.u1c.po->pos;
        H.R.SetFromEulerAngles(angles);
        Singleton_GetGlobalTable();
        H.e2.x = 0.0f; H.e2.y = angles.y; H.e2.z = 0.0f;
        H.Y.SetFromEulerAngles(H.e2);
        L.pos2.x = offset.x * H.Y.m[0] + offset.y * H.Y.m[3] + offset.z * H.Y.m[6];
        L.pos2.y = offset.x * H.Y.m[1] + offset.y * H.Y.m[4] + offset.z * H.Y.m[7];
        L.pos2.z = offset.x * H.Y.m[2] + offset.y * H.Y.m[5] + offset.z * H.Y.m[8];
        L.pos = *Singleton_GetGlobalTable();
        L.pos.y = ch->EyeHeight() + L.pos.y;
        L.pos.x = L.pos.x + L.pos2.x;
        L.pos.y = L.pos2.y + L.pos.y;
        L.pos.z = L.pos.z + L.pos2.z;
        H.G.SetFromEulerAngles(Static_GetInitBlock());
        Compose(H.m, H.G, H.R, L.u30.op, L.pos);
    }
    Camera* cam = H.cam;
    cam->SetMatrix(&H.m);
    if (cam->mode > 2) {
        Info* inf = Connect_EnsureInitAndGet();
        cam->GetRecordFields(&H.ra350, &H.rb330, &H.fov, &H.aspect, 0);
        cam->BuildPerspective(inf->zn, inf->zf, H.fov, H.aspect, 2);
    }
    if (CanActivateChild())
        H.e.obj->Update(dt);
    cam->Commit(-1);
    if (fader.cur < fader.max) {
        if (fader.max > fader.cur) {
            fader.cur = fader.cur + dt;
            fader.active = 1;
        }
        if (fader.active)
            fader.update();
        cam->Class_SetFieldAndNotifyAll(fader.val, 0);
    }
    Mgr* mgr = H.mgr;
    if (mgr->IsOn())
        mgr->listener->Notify(cam, dt);
}
