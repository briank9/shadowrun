// STATUS: PARTIAL (25.4%) block order mostly right; 521 of 1,634 rows differ with stack slots masked (841 with slots), frame 0x3d8 instead of 0x3f8
// left: the 0.0f constant lives in xmm3 in the original and in xmm1 here, which shifts most SSE registers; frame 0x20 too small, cause not known; age is read from memory in the original
// NOTE: FitsWorld is a made-up name for the inline box test; its locals must end before linearCast, the original never stores the last mx values
// DOES: [Camera] Per-frame update of the character-follow camera: springs the view angles toward the look direction, blends two camera poses, pulls the camera in with a Havok linear cast, then writes the camera matrix.
// NAME: CamCtrl::Update (made up)
// FUNCTION: 0x008f7160
#pragma warning(disable:4291)
#include <math.h>
#pragma intrinsic(fabs)

extern const float g_one;

struct Vec3 {
    float x, y, z;
    __forceinline Vec3() {}
    __forceinline Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkVector4(const hkVector4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
};
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat& Slerp(const Quat& a, const Quat& b, float t);
};
struct Mat3 {
    float m[9];
    Vec3 t;
    __forceinline Mat3() {}
    Mat3* SetFromEulerAngles(const Vec3& a);
    Mat3* FromQuat(const Quat& q);
};
struct Transform { Vec3 a, b, c, d; };
struct __declspec(align(16)) Xf16 {
    hkVector4 a, b, c, d;
    __forceinline Xf16() {}
    __forceinline Xf16(const Xf16& o) : a(o.a), b(o.b), c(o.c), d(o.d) {}
};
inline void* operator new(unsigned int, void* p) { return p; }
struct __declspec(align(16)) hkTransform { Xf16 x; };
template<class T> __forceinline T TMin(T a, T b) { return a < b ? a : b; }
template<class T> __forceinline T TMax(T a, T b) { return a > b ? a : b; }
struct __declspec(align(16)) hkAabb {
    hkVector4 mn, mx;
    __forceinline void includePoint(const hkVector4& p) {
        if (p.x < mn.x) mn.x = p.x;
        if (p.y < mn.y) mn.y = p.y;
        if (p.z < mn.z) mn.z = p.z;
        if (p.w < mn.w) mn.w = p.w;
        if (!(mx.x > p.x)) mx.x = p.x;
        if (!(mx.y > p.y)) mx.y = p.y;
        if (!(mx.z > p.z)) mx.z = p.z;
        if (!(mx.w > p.w)) mx.w = p.w;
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
    hkVector4 to;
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
struct WorldLock {
    char d;
    WorldLock();
    __forceinline ~WorldLock() { g_game->pool.Release(); }
};

__forceinline void Compose(Transform& o, const Mat3& A, const Mat3& B, const Vec3& p, const Vec3& t)
{
    o.a.x = B.m[1] * A.m[3] + B.m[2] * A.m[6] + B.m[0] * A.m[0];
    o.b.x = B.m[4] * A.m[3] + B.m[5] * A.m[6] + B.m[3] * A.m[0];
    o.c.x = B.m[7] * A.m[3] + B.m[8] * A.m[6] + B.m[6] * A.m[0];
    o.d.x = p.y * A.m[3] + p.z * A.m[6] + p.x * A.m[0] + t.x;
    o.a.y = B.m[1] * A.m[4] + B.m[2] * A.m[7] + B.m[0] * A.m[1];
    o.b.y = B.m[4] * A.m[4] + B.m[5] * A.m[7] + B.m[3] * A.m[1];
    o.c.y = B.m[7] * A.m[4] + B.m[8] * A.m[7] + B.m[6] * A.m[1];
    o.d.y = p.y * A.m[4] + p.z * A.m[7] + p.x * A.m[1] + t.y;
    o.a.z = B.m[1] * A.m[5] + B.m[2] * A.m[8] + B.m[0] * A.m[2];
    o.b.z = B.m[4] * A.m[5] + B.m[5] * A.m[8] + B.m[3] * A.m[2];
    o.c.z = B.m[7] * A.m[5] + B.m[8] * A.m[8] + B.m[6] * A.m[2];
    o.d.z = p.y * A.m[5] + p.z * A.m[8] + p.x * A.m[2] + t.z;
}

__forceinline void Lerp(Vec3& r, const Vec3& a, const Vec3& b, float t)
{
    float s = g_one - t;
    r.x = a.x * s + b.x * t;
    r.y = a.y * s + b.y * t;
    r.z = a.z * s + b.z * t;
}

__forceinline int Max2i(int a, int b) { return a > b ? a : b; }
__forceinline float Min2(float a, float b) { return a < b ? a : b; }
__forceinline float Max2(float a, float b) { return a > b ? a : b; }

__forceinline bool FitsWorld(hkWorld* world, const hkCollidable* coll, const Xf16& xf, const hkVector4& to)
{
            hkAabb wa;
            world->bp->getExtents(wa.mn, wa.mx);
            Xf16 t2(xf);
            hkAabb a1, a2;
            coll->shape->getAabb(t2, 1.1920929e-07f, a1);
            t2.d = to;
            coll->shape->getAabb(t2, 1.1920929e-07f, a2);
            a1.includePoint(a2.mn);
            a1.includePoint(a2.mx);
            int mask;
            {
                int x = a1.mn.x >= wa.mn.x ? 8 : 0;
                int y = a1.mn.y >= wa.mn.y ? 4 : 0;
                int z = a1.mn.z >= wa.mn.z ? 2 : 0;
                int w = a1.mn.w >= wa.mn.w ? 1 : 0;
                mask = w | z | y | x;
            }
            int x1 = wa.mx.x >= a1.mx.x ? 8 : 0;
            int y1 = wa.mx.y >= a1.mx.y ? 4 : 0;
            int z1 = wa.mx.z >= a1.mx.z ? 2 : 0;
            int w1 = wa.mx.w >= a1.mx.w ? 1 : 0;
            int m1 = w1 | z1 | y1 | x1;
            return ((m1 & mask) & 0xe) == 0xe;
}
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

// FUNCTION: 008f7160
void CamCtrl::Update(float dt, float dt2)
{
    Mgr* mgr = g_mgr;
    volatile HandleEntry* qe = &g_HandleTable[handle & 0xffff];
    Target* o = qe->obj; unsigned tg = qe->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = handle;
    e.tag = tg;
    unsigned __int64 ea = e.tag;
    unsigned __int64 eb = hh;
    if (ea != eb) return;
    Target* tgt = e.obj;
    if (tgt == 0) return;
    if (tgt->count <= 0) return;
    Camera* cam = tgt->link->Get();
    if (cam == 0) return;
    Char* ch = ResolveOrCreateLinked();
    if (ch == 0) return;
    if (ch->HasPart(1))
        ch->GetPart(1)->Activate();
    ApplyConnectParams(ch);
    if (ch->level >= 4)
        ch->SetFlags(0, -0x21);
    bool eq = IsHandleEqual(ch);
    bool use = false;
    bool below = ch->IsBelow(ch->s1c.Key());
    double age = g_clock->now - ch->time;
    if (eq && ch->IsActive(ch->s1c.Key())) {
        use = true;
    } else {
        if (f1b8 > f1bc) use = true;
        if (below && 2.0 > age) use = false;
    }
    PosObj* po = ch->h60.Get();
    if (CanActivateChild()) {
        if (mgr->frozen == 0)
            Track(dt2, &target, fd2, &fa4, &fa8, &angles);
    } else {
        fa8 = 0.0f;
        fa4 = 0.0f;
        angles = target;
    }
    if (state == 1) {
        timer = 0.0f;
        blend -= rate * dt2;
        blend = 0.0f > blend ? 0.0f : blend;
        --count;
        int c = count; count = c < 0 ? 0 : c;
        if (blend <= 0.0f && count <= 0) {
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
    Transform m;
    if (fd0 == 0 && blendA != 0 && blendB != 0) {
        hkWorld* world = g_game->world;
        float stiff, damp;
        Angles ang;
        Vec3 v;
        float yaw = angles.y;
        ang.distance = 0.0f;
        if (use) {
            stiff = f1a8;
            damp = f1ac;
            ang.pitch = angles.x;
        } else {
            stiff = f1b0;
            damp = f1b4;
            if (!below) {
                ch->CopyVec3Field0xBD0(&v.x);
                ang.FromVector(v);
                yaw = ang.yaw;
            } else {
                if (4.0f <= age) {
                    ang.pitch = 0.0f;
                } else {
                    float vx = ch->vel.x, vy = ch->vel.y, vz = ch->vel.z;
                    v = Vec3(vx * -1.0f, vy * -1.0f, vz * -1.0f);
                    ang.FromVector(v);
                    if ((float)fabs(v.y) > 0.85f) ang.pitch = 0.0f;
                    else yaw = ang.yaw;
                }
            }
            angles.x = ang.pitch;
            angles.y = yaw;
            angles.z = 0.0f;
        }
        Angle wy;
        wy.v = f148 + yaw;
        wy.Normalize();
        spring.stiff = stiff;
        spring.damp = damp;
        spring.tgtX = ang.pitch;
        spring.tgtY = wy.v;
        spring.tgtZ = ang.distance;
        spring.update(dt2);
        float pitch = spring.curX;
        yaw = spring.curY;
        float t = (pitch + 1.5707964f) / 3.1415927f;
        t = t < 0.0f ? 0.0f : (t > 1.0f ? 1.0f : t);
        t = 1.0f - t;
        blendA->SetScaledField(t);
        blendB->SetScaledField(t);
        Vec3 pos;
        Quat qa;
        Vec3 pos2;
        Quat qb;
        Quat q;
        blendA->getTransform(pos, qa);
        blendB->getTransform(pos2, qb);
        float f = blend;
        q.Slerp(qa, qb, f);
        timer += dt2;
        if (timer > delay) {
            blend = rate2 * dt2 + f;
            blend = blend > 1.0f ? 1.0f : blend;
        }
        Vec3 base = po->pos;
        float hgt = ch->Height();
        float eye = ch->EyeHeight();
        float drop = hgt - eye;
        base.y = base.y - drop;
        Vec3 e1;
        e1.x = 0.0f; e1.y = yaw; e1.z = 0.0f;
        Mat3 A;
        A.SetFromEulerAngles(e1);
        Mat3 B;
        B.FromQuat(qa);
        Transform m0;
        Compose(m0, A, B, pos, base);
        Vec3 to;
        float tx = A.m[3] * pos2.y + A.m[6] * pos2.z + A.m[0] * pos2.x + base.x;
        float ty = A.m[4] * pos2.y + A.m[7] * pos2.z + A.m[1] * pos2.x + base.y;
        float tz = A.m[5] * pos2.y + A.m[8] * pos2.z + A.m[2] * pos2.x + base.z;
        to.x = tx; to.y = ty; to.z = tz;
        Vec3 lp;
        if (phantom != 0) {
            WorldLock lock;
            hkTransform xf;
            Matrix_CopyTransform(&xf, m0);
            phantom->setTransform(xf);
            hkVector4 to4;
            Struct_CopyWithZeroTail(&to4, &to);
            hkLinearCastInput in;
            in.maxExtraPenetration = 1.1920929e-07f;
            in.startPointTolerance = 1.1920929e-07f;
            in.to = to4;
            const hkCollidable* coll = &phantom->coll;
            hkClosestCdPointCollector hit;
            if (FitsWorld(world, coll, xf.x, in.to)) {
                world->linearCast(coll, &in, &hit, 0);
                if (hit.hasHit() && hit.dist < blend) {
                    if (state == 2) state = 0;
                    blend = hit.dist;
                    timer = 0.0f;
                }
            }
            f = blend;
            Lerp(lp, pos, pos2, f);
            q.Slerp(qa, qb, f);
        } else {
            blend = 1.0f;
            Lerp(lp, pos, pos2, 1.0f);
            q.Slerp(qa, qb, 1.0f);
        }
        Mat3 C;
        C.t = lp;
        C.FromQuat(q);
        Compose(m, A, C, C.t, base);
    } else {
        Vec3 op = po->pos;
        Mat3 R;
        R.SetFromEulerAngles(angles);
        Singleton_GetGlobalTable();
        Vec3 e2;
        e2.x = 0.0f; e2.y = angles.y; e2.z = 0.0f;
        Mat3 Y;
        Y.SetFromEulerAngles(e2);
        Vec3 pos2, pos;
        pos2.x = offset.x * Y.m[0] + offset.y * Y.m[3] + offset.z * Y.m[6];
        pos2.y = offset.x * Y.m[1] + offset.y * Y.m[4] + offset.z * Y.m[7];
        pos2.z = offset.x * Y.m[2] + offset.y * Y.m[5] + offset.z * Y.m[8];
        pos = *Singleton_GetGlobalTable();
        pos.y = ch->EyeHeight() + pos.y;
        pos.x = pos.x + pos2.x;
        pos.y = pos2.y + pos.y;
        pos.z = pos.z + pos2.z;
        Mat3 G;
        G.SetFromEulerAngles(Static_GetInitBlock());
        Compose(m, G, R, op, pos);
    }
    cam->SetMatrix(&m);
    if (cam->mode > 2) {
        Info* inf = Connect_EnsureInitAndGet();
        float ra, rb, fov, aspect;
        cam->GetRecordFields(&ra, &rb, &fov, &aspect, 0);
        cam->BuildPerspective(inf->zn, inf->zf, fov, aspect, 2);
    }
    if (CanActivateChild())
        e.obj->Update(dt);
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
    if (mgr->IsOn())
        mgr->listener->Notify(cam, dt);
}
