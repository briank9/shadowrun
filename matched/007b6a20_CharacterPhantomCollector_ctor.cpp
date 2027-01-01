// STATUS: 49.3% frame size exact, 20 bytes longer (8489 of 8469); insndiff.py counts 351 wrong rows with stack slots ignored, 455 with slots (361 and 478 before, same counter)
// DOES: [Movement] Moves a character for one step: works out the wanted speed from the input and the path it follows, asks the physics how far it can go, and places and turns it.
// left: the original loads cfg from the stack at every use, which leaves edi to info and ebx to proxy after the path block, here cfg and proxy take them; register order of the first rotation; the second rotation; one collector destructor call that the original merges
// NOTE: not sure of: info and proxy as references to the returned pointers, and the second normalized vector written back into dir (original uses the stack slot of dir)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <math.h>

extern const float g_zeroF;                         // 0xf1b18c
extern const float g_oneF;
extern const float g_zeroK;                         // 0xf0b114                          // 0xf1b190
extern int g_updateDelay;                           // 0x1957a00
extern void* g_pathDesc;                            // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* desc);

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline Vec3 operator-(const Vec3& o) const { Vec3 r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; }
    __forceinline Vec3 operator*(float s) const { Vec3 r; r.x = x * s; r.y = y * s; r.z = z * s; return r; }
    __forceinline Vec3& Unit() { float scale = 1.0f / sqrtf(x * x + y * y + z * z); y *= scale; x *= scale; z *= scale; return *this; }
    __forceinline Vec3 Flat2() const { Vec3 r(*this); r.y = 0.0f; return r; }
    __forceinline bool operator!=(const Vec3& o) const { return x != o.x || y != o.y || z != o.z; }
    float Dot(const Vec3& o) const { return x * o.x + y * o.y + z * o.z; }
    bool NearEqual(const Vec3& o, const Vec3& tol) const;   // 0x4a8f40
    float LengthSquared();                                  // 0x4a9020
    __forceinline void Scale(float s) { y *= s; x *= s; z *= s; }
    __forceinline Vec3 Normalized() const {
        float lsq = x * x + y * y + z * z;
        float len = (float)sqrt((double)lsq);
        float inv = (float)(1.0 / len);
        Vec3 r; r.x = inv * x; r.y = inv * y; r.z = inv * z; return r;
    }
};
__forceinline float FAbs(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }
__forceinline int NearEqualI(const Vec3& a, const Vec3& o, const Vec3& tol) {
    if (FAbs(a.x - o.x) <= tol.x && FAbs(a.y - o.y) <= tol.y && FAbs(a.z - o.z) <= tol.z)
        return 1;
    return 0;
}
extern const float g_epsilon;
__forceinline const Vec3& Tol() { static const Vec3 t(g_epsilon, g_epsilon, g_epsilon); return t; }
__forceinline const Vec3& Zero() { static Vec3 z(g_zeroF, g_zeroF, g_zeroF); return z; }
__forceinline const Vec3& Up() { static Vec3 u(0.0f, 1.0f, 0.0f); return u; }
__forceinline const Vec3& Fwd() { static Vec3 f(0.0f, 0.0f, 1.0f); return f; }
__forceinline const Vec3& Down() { static Vec3 d(-0.0f, -1.0f, -0.0f); return d; }
__forceinline const Vec3& Zero2() { static Vec3 z(0.0f, 0.0f, 0.0f); return z; }
const Vec3& UpVec();                                       // 0x53d440
const Vec3* ZeroVec();                                     // 0x4a8ec0

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    __forceinline Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    __forceinline void SetZero() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
    __forceinline void SetCross(const Vec4& a, const Vec4& b) {
        float nx = b.z * a.y - b.y * a.z; float ny = a.z * b.x - b.z * a.x; float nz = a.x * b.y - b.x * a.y; x = nx; z = nz; y = ny; w = 0.0f;
    }
    __forceinline float LengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline void Normalize3() {
        float l2 = LengthSquared3();
        float inv = l2 != 0.0f ? (float)(1.0 / (float)sqrt((double)l2)) : 0.0f;
        x = x * inv; y = y * inv; z = z * inv; w = w * inv;
    }
};
void __cdecl SetVec4(Vec4* d, const Vec3* s);              // 0x609fd0
void __cdecl CopyVec3(Vec3* d, const Vec3* s);             // 0x609fb0

struct hkBoolT { char m; __forceinline hkBoolT(bool b) : m((char)b) {} __forceinline operator bool() const { return m != 0; } };
__forceinline hkBoolT IsOnH(char c) { return c == 1; }
struct Mat3 {
    Vec3 a, b, c;
    Mat3() {}
    __forceinline void SetIdentity() {
        a.x = g_oneF; a.y = g_zeroF; a.z = g_zeroF;
        b.x = g_zeroF; b.y = g_oneF; b.z = g_zeroF;
        c.x = g_zeroF; c.y = g_zeroF; c.z = g_oneF;
    }
    __forceinline Vec3 Rotated(const Vec3& v) const { float x = v.x, y = v.y, z = v.z; Vec3 r; r.x = a.x * x + b.x * y + c.x * z; r.y = a.y * x + b.y * y + c.y * z; r.z = a.z * x + b.z * y + c.z * z; return r; }
    Mat3* SetFromEuler(const Vec3& e);                      // 0x4f11a0
    __forceinline void Rotate(Vec3& r, const Vec3& v) const {
        r.x = a.x * v.x + b.x * v.y + c.x * v.z;
        r.y = a.y * v.x + b.y * v.y + c.y * v.z;
        r.z = a.z * v.x + b.z * v.y + c.z * v.z;
    }
    __forceinline Vec3 Turned(const Vec3& v) const { Vec3 r; Rotate(r, v); return r; }
    __forceinline Vec3 ToWorld(const Vec3& v) const { Vec3 r; r.x = a.x * v.x + b.x * v.y + c.x * v.z; r.y = a.y * v.x + b.y * v.y + c.y * v.z; r.z = a.z * v.x + b.z * v.y + c.z * v.z; return r; }
};
struct Matrix : Mat3 {
    Vec3 pos;
    Matrix() {}
    Matrix(const Matrix& m) : Mat3(m), pos(m.pos) {}
};
struct Info { char pad[0x90]; Matrix mat; };
struct Cfg { char pad[0x544]; float f544, f548; char pad2[0x568 - 0x54c]; float f568, f56c; };
struct Tune { char pad[0xcc]; float fcc, fd0, fd4, fd8, fdc; char pad2[0xf0 - 0xe0]; float ff0; char pad3[0x130 - 0xf4]; float f130; };
struct Body { char pad[0x24]; Vec3 pos; };
struct Obj6a { char pad[0x6a]; char f6a; };
struct HCfg { int h; Cfg* Get(); };                                // 0x6fd750
struct HInfo { int h; Info* Get(); };                              // 0x4ce200
struct H6a { int h; Obj6a* Get(); };                               // 0x7aba10

struct SurfaceInfo { int state; int pad[3]; Vec4 normal; Vec4 velocity; };
struct hkCdPointCollector { virtual ~hkCdPointCollector() {} float m_earlyOut; };
struct __declspec(align(16)) hkRootCdPoint { float data[12]; };
struct HitArray {
    hkRootCdPoint* m_data;
    int m_size, m_cap;
    __forceinline HitArray(hkRootCdPoint* p) : m_data(p), m_size(0), m_cap(0x80000008) {}
};
struct __declspec(align(16)) CdCollector : hkCdPointCollector {  // hkAllCdPointCollector, same layout as in the matched 00610100
    int m_pad8[2];
    HitArray m_hits;                                        // +0x10
    hkRootCdPoint m_storage[8];                             // +0x20
    __forceinline CdCollector() : m_hits(m_storage) { m_hits.m_size = 0; m_earlyOut = 3.40282e+38f; }
    virtual ~CdCollector();                                 // 0x610040
};
struct __declspec(align(16)) RayCollector {
    RayCollector(int layer, int id, const Vec4* from, const Vec4* to);   // 0x60ba20
    virtual ~RayCollector();                                        // 0x60bae0
    int d[0xcc / 4];                                        // 0xd0 bytes with the vtable, as in the matched 00890e90
};
struct hkCharacterProxy {
    Vec4* Velocity();                                       // 0xb58ff0
    Vec4* Position();                                       // 0xb58fb0
    void checkSupportWithCollector(const Vec4& dir, SurfaceInfo& s, CdCollector& c);   // 0xb5ba00
};
struct CharInput {
    float m_inputLR, m_inputUD;
    char m_wantJump;
    Vec4 m_up, m_forward;
    char m_atLadder, m_onGround;
    Vec4 m_surfaceNormal, m_surfaceVelocity;
    float m_startTime, m_endTime, m_deltaTime, m_invDeltaTime;
    Vec4 m_position, m_velocity, m_gravity;
    void* m_userData;
};
struct CharOutput { Vec4 m_velocity; Vec4 m_inputVelocity; };
struct UserData {
    Matrix mat;
    Vec4 v214, v224, v234;
    float f244;
    char b248, b249;
};
struct StateManager { void Update(const CharInput* in, CharOutput* out); };   // 0xb65950
struct Proxy {
    char pad[0x48];
    hkCharacterProxy* m_proxy;
    StateManager* m_states;
    char pad50[0x6c - 0x50];
    Vec3 f6c, f78;
    char pad84[0xad - 0x84];
    char fad;
    char padae[2];
    int fb0;
    char padb4[0x100 - 0xb4];
    Vec3 f100;
    void SetInput(float a, float b, float c, float d);       // 0x629350
    void SetFlag(unsigned char v);                          // 0x628360
    unsigned char Check();                                  // 0x6283f0
};
struct HProxy { int h; Proxy* Get(); };                            // 0x5bb620
struct Sync { void Enter(); void Leave(); };                // 0xbbb5b0 / 0xbbb600
struct World { char pad[0x130]; Sync lock; bool CastRay(RayCollector* c, int filter); };   // 0x60e760
extern World* g_world;
struct WorldLock {
    WorldLock() { g_world->lock.Enter(); }
    ~WorldLock() { g_world->lock.Leave(); }
};
struct Elem { Vec3 pos; float rest[4]; };
struct Ring {
    Vec3* data; int cap; int a, b; int idx;
    __forceinline void Push(Vec3 v) { int i = idx; data[i] = v; int n = i + 1; int c = cap; idx = n != c ? n : 0; }
    Vec3* Sum(Vec3* out, Vec3 init) const;                              // 0x7ac360
};

struct Proxy;
struct CharCtl {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void SetTransform(const Matrix* m); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual const Vec3* GetVelocity(Vec3* out); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual Body* GetBody(Info* i); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d();
    virtual void v4e(); virtual void v4f(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b();
    virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c(); virtual void v7d();
    virtual void v7e(); virtual void v7f(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
    virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v8a(); virtual void v8b(); virtual void v8c(); virtual void OnTargetLost();
    unsigned short m_id;
    char pad_6[0x16];
    HCfg m_cfgH;
    char pad_20[0x40];
    HInfo m_infoH;
    char pad_64[0x3c];
    HProxy m_proxyH;
    char pad_a4[0x2b0];
    H6a* m_targets;
    char pad_358[0xc];
    int m_target;
    char pad_368[0x54];
    float m_yaw;
    char pad_3c0[0x14];
    float m_yaw2;
    char pad_3d8[0x5c];
    float m_434;
    char pad_438[0x1c];
    char m_454;
    char pad_455[0x7];
    float m_45c;
    char pad_460[0x464];
    char m_8c4;
    char m_8c5;
    char pad_8c6[0x16];
    Vec3 m_8dc;
    char m_8e8;
    char m_8e9;
    char pad_8ea[0x2e6];
    Vec3 m_bd0;
    char pad_bdc[0x90];
    Vec3 m_c6c;
    char pad_c78[0x4];
    float m_c7c;
    char pad_c80[0x40];
    float m_cc0;
    char pad_cc4[0x4];
    float m_cc8;
    char pad_ccc[0xc];
    char m_cd8;
    char pad_cd9[0x3];
    float m_cdc;
    Vec3 m_ce0;
    int m_cec;
    char m_cf0;
    char pad_cf1[0xb];
    char m_cfc;
    char pad_cfd[0x2];
    char m_cff;
    char m_d00;
    char pad_d01[0x3];
    float m_d04;
    char pad_d08[0x28];
    float m_d30;
    char pad_d34[0x8];
    Ring m_ring;
    unsigned m_d50;
    char pad_d54[0x4];
    float m_d58;
    float m_d5c;
    float m_d60;
    char pad_d64[0xc];
    Vec3 m_d70;
    Vec3 m_d7c;
    float m_d88;
    char pad_d8c[0x4];
    Elem* m_path;
    int m_pathCount;
    float m_d98;
    Vec3 m_d9c;
    float m_da8;
    int m_dac;
    char m_db0;
    char pad_db1[0x1f];
    char m_dd0;
    char pad_dd1[0x2b];
    Vec3 m_dfc;
    char pad_e08[0x190];
    int m_f98;
    void Turn(const Vec3& a, const Vec3& b);                // 0x7b2e90
    void StopTurn();                                        // 0x7b31b0
    bool IsBelow(Cfg* c);                                   // 0x8dc7e0
    void ComputeAimParams(float& a, float& b, float& c, float& dx, float& dy, int);   // 0x7b1a30
    Tune* Lookup(int k);                                    // 0x7d5e70
    bool IsStateNot3(int k);                                // 0x7d8ca0
    bool SubReady();                                        // 0x9403a0
    bool Flag2C(int k);                                     // 0x7d8d20
    bool IsActive();                                        // 0x7ade20
    void UpdateAlert(bool on);                              // 0x7d90e0
    void UpdateOffset(Cfg* c, const Vec3& v);               // 0x7b17f0
    void Update(float dt);
};
__forceinline void CountDown(CharCtl* s, float dt) {
    s->m_da8 = s->m_da8 - dt;
    if (s->m_da8 <= 0.01f) {
        if (s->m_da8 < 0.0f) s->m_da8 = 0.0f;
        s->m_dac++; s->m_da8 = s->m_d98 + s->m_da8;
    }
}

namespace aim {
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
struct AxisScale { float normal, active, reverse; };
struct AimParams { float b, c, a; AxisScale scale; };
struct AltParams {
    char pad[0xfc];
    AimParams ground, air;
};
struct ModeParams {
    char pad[0xc0];
    AimParams first;
    char padD8[0x100 - 0xd8];
    AimParams second;
    float Obj_GetFloatFromArray(int, bool);
};
struct SpecialParams {
    char pad[0xb8];
    float b, a;
    AxisScale scale;
    char padCC[8];
    float c;
};
struct BaseParams {
    float a, b;
    AxisScale scale;
};
struct Config {
    char pad[0x4f0];
    BaseParams normal, fast;
    int pad518;
    BaseParams air, fixed;
    char pad544[0x55c - 0x544];
    float normalC, fastC, airC;
    char pad568[0x684 - 0x568];
    float scale1, scale0;
    float Obj_GetFloatFromTable0x864(int);
};
struct Obj { int Obj_GetField4C8ByHandle(); };
struct Slot { Obj* HandleTable_Lookup(); };
struct Modifiers { char pad[0x3c]; float a, c, b; };
struct ModHandle { unsigned id; Modifiers* HandleTable_ResolveHandle(); };
struct ModTable { char pad[0x1c]; ModHandle* entries; };
struct Ctrl {
    char pad[0x1c];
    unsigned config;
    char pad20[0x494 - 0x20];
    int index;
    char pad498[0x8a0 - 0x498];
    float blend;
    char pad8a4[0x8c4 - 0x8a4];
    bool special;
    char pad8c5[0x984 - 0x8c5];
    float level;
    char pad988[0xc5c - 0x988];
    float speed;
    char padc60[0xcc0 - 0xc60];
    float x, y, z;
    int padccc;
    float timer, duration;
    char padcd8[0xcf0 - 0xcd8];
    bool fixed;
    char padcf1;
    bool fast;
    char padcf3[0xcfc - 0xcf3];
    bool grounded;
    char padcfd[0xd08 - 0xcfd];
    float total, remaining;
    char padd10[0xd20 - 0xd10];
    float factor1, padd24, factor2;
    char padd2c[0xe08 - 0xd2c];
    unsigned modifiers;

    AltParams* Obj_TryCallIfAvailable(int);
    bool Obj_IsStateNotThree(int);
    bool Class_GetFlag2C(int);
    void* Table_LookupPairHandle(int);
    bool Check_SubobjectReady();
    bool Table_IsEntryActive();
    Slot* Slots_GetCurrentPtr();
    void Ctrl_ComputeAimParams(float&, float&, float&, float&, float&, int);
};

__declspec(noinline) void Ctrl::Ctrl_ComputeAimParams(float& a, float& b, float& c, float& dx, float& dy, int)
{
    Config* cfg = (Config*)Resolve(&g_HandleTable[config & 0xffff], config);
    dy = -z;
    dx = x;
    bool reverse = false;
    if (z < 0.0f) reverse = true;
    bool useAlt = level > 0.05f;
    AltParams* alt = Obj_TryCallIfAvailable(4);
    if (!alt) useAlt = false;
    bool useMode = Obj_IsStateNotThree(19);
    bool second = Class_GetFlag2C(19);
    ModeParams* mode = 0;
    if (useMode) mode = (ModeParams*)Table_LookupPairHandle(19);
    if (Check_SubobjectReady()) {
        useMode = false;
        second = false;
    }

    if (grounded) {
        if (useAlt && !fixed) {
            a = alt->ground.a;
            c = alt->ground.c;
            b = alt->ground.b;
            if (Table_IsEntryActive()) {
                float value = dx;
                dx = alt->ground.scale.active * value;
                if (reverse) dy *= alt->ground.scale.reverse;
                else dy *= alt->ground.scale.normal;
            } else if (reverse) {
                float value = dx;
                dx = alt->ground.scale.reverse * value;
                dy *= alt->ground.scale.reverse;
            } else {
                float value = dx;
                dx = alt->ground.scale.normal * value;
                dy *= alt->ground.scale.normal;
            }
        } else if (useMode && !fixed) {
            if (!second) {
                a = mode->first.a;
                c = mode->first.c;
                b = mode->first.b;
                if (Table_IsEntryActive()) {
                    dx *= mode->first.scale.active;
                    if (reverse) dy *= mode->first.scale.reverse;
                    else dy *= mode->first.scale.normal;
                } else if (reverse) {
                    dx *= mode->first.scale.reverse;
                    dy *= mode->first.scale.reverse;
                } else {
                    dx *= mode->first.scale.normal;
                    dy *= mode->first.scale.normal;
                }
            } else {
                a = mode->second.a;
                c = mode->second.c;
                b = mode->second.b;
                if (Table_IsEntryActive()) {
                    dx *= mode->second.scale.active;
                    if (reverse) dy *= mode->second.scale.reverse;
                    else dy *= mode->second.scale.normal;
                } else if (reverse) {
                    dx *= mode->second.scale.reverse;
                    dy *= mode->second.scale.reverse;
                } else {
                    dx *= mode->second.scale.normal;
                    dy *= mode->second.scale.normal;
                }
            }
        } else if (fast) {
            a = cfg->fast.a;
            if (speed < cfg->fast.a) {
                c = cfg->fastC;
                b = cfg->fast.b;
            } else {
                c = cfg->normalC;
                b = cfg->normal.b;
            }
            if (Table_IsEntryActive()) {
                dx *= cfg->fast.scale.active;
                if (reverse) dy *= cfg->fast.scale.reverse;
                else dy *= cfg->fast.scale.normal;
            } else if (reverse) {
                dx *= cfg->fast.scale.reverse;
                dy *= cfg->fast.scale.reverse;
            } else {
                dx *= cfg->fast.scale.normal;
                dy *= cfg->fast.scale.normal;
            }
        } else if (fixed) {
            a = cfg->fixed.a;
            c = 1.0f;
            b = cfg->fixed.b;
            if (Table_IsEntryActive()) {
                dx *= cfg->fixed.scale.active;
                if (reverse) dy *= cfg->fixed.scale.reverse;
                else dy *= cfg->fixed.scale.normal;
            } else {
                dx = 0.0f;
                if (reverse) dy *= cfg->fixed.scale.reverse;
                else dy *= cfg->fixed.scale.normal;
            }
        } else {
            a = cfg->normal.a;
            c = cfg->normalC;
            if (total != 0.0f) {
                float t = remaining / total;
                b = (1.0f - t) * cfg->fast.b + cfg->normal.b * t;
            } else {
                b = cfg->normal.b;
            }
            if (Table_IsEntryActive()) {
                dx *= cfg->normal.scale.active;
                if (reverse) dy *= cfg->normal.scale.reverse;
                else dy *= cfg->normal.scale.normal;
            } else if (reverse) {
                dx *= cfg->normal.scale.reverse;
                dy *= cfg->normal.scale.reverse;
            } else {
                dx *= cfg->normal.scale.normal;
                dy *= cfg->normal.scale.normal;
            }
        }
    } else if (useAlt) {
        alt = Obj_TryCallIfAvailable(4);
        a = alt->air.a;
        c = alt->air.c;
        b = alt->air.b;
        if (Table_IsEntryActive()) {
            dx *= alt->air.scale.active;
            if (reverse) dy *= alt->air.scale.reverse;
            else dy *= alt->air.scale.normal;
        } else if (reverse) {
            dx *= alt->air.scale.reverse;
            dy *= alt->air.scale.reverse;
        } else {
            dx *= alt->air.scale.normal;
            dy *= alt->air.scale.normal;
        }
    } else if (special) {
        SpecialParams* spec = (SpecialParams*)Table_LookupPairHandle(11);
        a = spec->a;
        c = spec->c;
        b = spec->b;
        if (Table_IsEntryActive()) {
            dx *= spec->scale.active;
            if (reverse) dy *= spec->scale.reverse;
            else dy *= spec->scale.normal;
        } else if (reverse) {
            dx *= spec->scale.reverse;
            dy *= spec->scale.reverse;
        } else {
            dx *= spec->scale.normal;
            dy *= spec->scale.normal;
        }
    } else {
        a = cfg->air.a;
        c = cfg->airC;
        b = cfg->air.b;
        if (Table_IsEntryActive()) {
            dx *= cfg->air.scale.active;
            if (reverse) dy *= cfg->air.scale.reverse;
            else dy *= cfg->air.scale.normal;
        } else if (reverse) {
            dx *= cfg->air.scale.reverse;
            dy *= cfg->air.scale.reverse;
        } else {
            dx *= cfg->air.scale.normal;
            dy *= cfg->air.scale.normal;
        }
    }

    float factor = 1.0f;
    if (!useAlt) factor = (1.0f - blend) * cfg->scale0 + cfg->scale1 * blend;
    Slot* slot = Slots_GetCurrentPtr();
    if (!useAlt && slot) {
        Obj* obj = slot->HandleTable_Lookup();
        if (obj) {
            if (useMode) {
                if (grounded)
                    factor *= mode->Obj_GetFloatFromArray(obj->Obj_GetField4C8ByHandle(), second);
                else
                    factor *= mode->Obj_GetFloatFromArray(obj->Obj_GetField4C8ByHandle(), false);
            } else {
                factor *= cfg->Obj_GetFloatFromTable0x864(obj->Obj_GetField4C8ByHandle());
            }
        }
    }
    factor = factor1 * factor;
    factor *= factor2;
    a *= factor;

    ModTable* table = (ModTable*)Resolve(&g_HandleTable[modifiers & 0xffff], modifiers);
    if (table) {
        Modifiers* mod = table->entries[index].HandleTable_ResolveHandle();
        if (mod) {
            a *= mod->a;
            c *= mod->c;
            b *= mod->b;
        }
    }
    if (timer > 0.0f) {
        float t = 1.0f - timer / duration;
        if (t < 0.0f) c = 0.01f;
        else if (t <= 0.33f) c *= 0.18f;
    }
}

}

// FUNCTION: 007b6a20 ?Update@CharCtl@@QAEXM@Z
void CharCtl::Update(float dt)
{
    if (g_updateDelay < 5) { g_updateDelay++; return; }
    Cfg* cfg = m_cfgH.Get();
    Info* const& info = m_infoH.Get();
    Vec3 want;
    {
    Vec3 dir(info->mat.Turned(Vec3(m_cc0, 0.0f, m_cc8)));
    want = m_bd0.Flat2();
    if (NearEqualI(want, Zero(), Tol())) { want.z = dir.z; want.y = dir.y; want.x = dir.x; }
    if (m_d88 > 0.0f) {
        m_d88 = m_d88 - dt;
        m_cf0 = 0;
    } else if (!dir.NearEqual(Zero(), Tol())) {
        Vec3 na = dir; na.Unit(); dir = want; dir.Unit();
        Turn(na, dir);
    } else if (m_cf0) {
        StopTurn();
    }
    }
    if (IsBelow(cfg)) m_cf0 = 0;

    CharOutput output;
    UserData ud;
    CharInput input;
    output.m_inputVelocity.SetZero();
    ud.b248 = 0; ud.b249 = 0; ud.v214.SetZero(); ud.v224.SetZero();
    input.m_userData = &ud;
    Proxy* const& proxy = m_proxyH.Get();
    hkCharacterProxy* rb = proxy->m_proxy;
    float a, b, c, dx, dy;
    float speed = cfg->f568;
    ((aim::Ctrl*)this)->Ctrl_ComputeAimParams(a, b, c, dx, dy, 1);
    float mag = sqrtf(dy * dy + dx * dx) * a;
    if (mag < 0.1) { dx = 0.0f; dy = 0.0f; }
    Obj6a* tgt = m_targets[m_target].Get();
    char hasTarget = 0;
    if (tgt) {
        hasTarget = tgt->f6a;
        if (hasTarget) OnTargetLost();
    }
    SetVec4(&ud.v224, &m_bd0);
    { Vec3 vt; SetVec4(&ud.v234, GetVelocity(&vt)); }
    if (m_8e8 && !m_cd8) {
        ud.b248 = 1;
        ud.b249 = m_8e9;
        SetVec4(&ud.v214, &m_8dc);
    }
    ud.mat = info->mat;
    if (m_8c4) {
        Tune* t = Lookup(0xb);
        if (m_c6c.y > 0.0f) speed = cfg->f568 * t->fd8; else speed = cfg->f568 * t->fd0;
    }
    float jumpSpeed = cfg->f56c;
    if (IsStateNot3(0x13) && !SubReady()) {
        bool f = Flag2C(0x13);
        Tune* t = Lookup(0x13);
        if (f) jumpSpeed = t->f130; else jumpSpeed = t->ff0;
    }
    proxy->SetInput(a, b, c, jumpSpeed);
    if (IsActive()) proxy->SetFlag(1); else proxy->SetFlag(0);
    char climbing = m_cfc;
    input.m_atLadder = m_cf0;
    if (climbing || m_8e8) m_cdc = 0.0f;
    if (m_cd8 && m_cdc <= 0.0f) {
        m_cd8 = 0;
        if (climbing || m_8e8) {
            m_cdc = 0.3f;
            m_cec = 0;
            input.m_wantJump = 1;
        }
    } else {
        input.m_wantJump = 0;
    }
    input.m_deltaTime = dt;
    input.m_invDeltaTime = (float)(1.0 / dt);
    if (IsOnH(input.m_wantJump) && m_ce0 != Zero2()) {
        SetVec4(&input.m_velocity, &m_ce0);
    } else {
        input.m_velocity = *rb->Velocity();
    }
    int count = m_pathCount;
    if (m_dac < count && m_dac > 0 && !m_db0 && !m_dd0) {
        Elem* e = &m_path[m_dac];
        Body* bd = GetBody(m_infoH.Get());
        Vec3 d = e->pos - bd->pos;
        d = d - m_d9c;
        float k = (float)(1.0 / m_da8);
        d.x *= k; d.y *= k; d.z *= k;
        if ((d.LengthSquared() > 400.0 && m_dac > 3) ||
            (d.y < 0.0f && m_cfc && m_dac > m_pathCount / 2)) {
            if (m_pathCount != 0) {
                Mem_FreeOrRelease(m_path, g_pathDesc);
                m_path = 0;
                m_pathCount = 0;
            }
            m_dac = 0;
            if (m_cfc && d.y < 0.0f) {
                m_d58 = d.x;
                m_d5c = d.y;
                m_d60 = d.z;
            }
        } else {
            SetVec4(&input.m_velocity, &d);
        }
    }
    {
        WorldLock lock;
        input.m_position = *(Vec4*)rb->Position();
    }
    ud.f244 = m_c7c;
    input.m_inputLR = dx;
    input.m_inputUD = dy;
    input.m_gravity.x = (float)(speed * 0.0);
    input.m_gravity.y = (float)(speed * -1.0);
    input.m_gravity.z = (float)(speed * 0.0);
    input.m_gravity.w = (float)(speed * 0.0);
    SetVec4(&input.m_up, &Up());
    {
        Mat3 m;
        m.SetIdentity();
        Vec3 e;
        e = Vec3(0.0f, m_yaw, 0.0f);
        m.SetFromEuler(e);
        const Vec3& r = m.Rotated(Fwd()); SetVec4(&input.m_forward, &r);
    }
    if (m_cf0) {
        SurfaceInfo surf;
        Vec4 down;
        SetVec4(&down, &Down());
        CdCollector col;
        {
            WorldLock lock;
            rb->checkSupportWithCollector(down, surf, col);
        }
        CopyVec3(&proxy->f100, (Vec3*)&surf.normal);
        if (surf.state == 2) proxy->fad = 1; else proxy->fad = 0;
        m_ring.Push(Up());
        Vec4 up; SetVec4(&up, &Up());
        Vec4 n; SetVec4(&n, &m_d70);
        Vec4 side; side.SetCross(up, n);
        Vec4 fw; fw.SetCross(n, side);
        if (fw.LengthSquared3() > 0.001f) fw.Normalize3();
        float dot = m_d70.Dot(want);
        input.m_forward = fw;
        input.m_surfaceNormal = n;
        SetVec4(&input.m_surfaceVelocity, &m_d7c);
        float lim = cfg->f544;
        if (m_f98 == 4) lim = cfg->f548;
        if (dot > 0.0f) {
            input.m_inputUD = -input.m_inputUD;
            if (m_434 < -lim) input.m_inputUD = -input.m_inputUD;
            input.m_inputLR = -input.m_inputLR;
        } else if (m_434 > lim) {
            input.m_inputUD = -input.m_inputUD;
        }
    } else {
        SurfaceInfo surf;
        Vec4 down;
        SetVec4(&down, &Down());
        CdCollector col;
        {
            WorldLock lock;
            rb->checkSupportWithCollector(down, surf, col);
        }
        CopyVec3(&proxy->f100, (Vec3*)&surf.normal);
        bool supported = surf.state == 2;
        input.m_onGround = supported;
        if (m_d00) {
            surf.normal.x = 0.0f; surf.normal.y = 1.0f; surf.normal.z = 0.0f; surf.normal.w = 0.0f;
            surf.velocity.SetZero();
            m_d04 = m_d04 - dt;
            supported = true;
            input.m_onGround = supported;
            if (m_d04 < 0.0f) m_d00 = 0;
        } else if (m_cff) {
            supported = false;
            input.m_onGround = supported;
        }
        proxy->fad = input.m_onGround ? 1 : 0;
        if (input.m_onGround) {
            input.m_surfaceNormal = surf.normal;
            input.m_surfaceVelocity = surf.velocity;
            Vec3 nn;
            CopyVec3(&nn, (Vec3*)&surf.normal);
            m_ring.Push(nn);
        } else {
            SetVec4(&input.m_surfaceNormal, &UpVec());
            SetVec4(&input.m_surfaceVelocity, ZeroVec());
            m_ring.Push(UpVec());
        }
        Vec3 at;
        m_ring.Sum(&at, Zero());
        m_dfc = at.Normalized();
    }
        m_cff = 0;
    proxy->m_states->Update(&input, &output);
    if (!m_cfc) {
        if (proxy->fad) m_cfc = 1;
        else { m_d30 = m_d30 + dt; m_cfc = 0; }
    } else {
        Vec4 from, to;
        from = to = input.m_position;
        from.y = (float)(from.y - 0.5);
        to.y = (float)(to.y + 0.7);
        RayCollector rc(5, m_id, &from, &to);
        {
            WorldLock lock;
            if (proxy->fad || g_world->CastRay(&rc, proxy->fb0)) m_cfc = 1;
            else { m_d30 = 0.0f; m_cfc = 0; }
        }
    }
    if (m_cdc > 0.0f) { m_d30 = 0.0f; m_cfc = 0; }
    if (m_454 && m_45c > 0.1) m_cfc = 0;
    if (m_8e8 && m_8e9) m_cfc = 1;
    switch ((m_d50 >> 2) & 0xffff) {
    case 4: case 5: case 6: case 7: case 8: case 9: case 11: case 58:
    case 61: case 62: case 63: case 64:
        m_cfc = 0;
    }
    if (m_cf0) m_cfc = 1;
    if (m_cfc) UpdateAlert(false);
    if (input.m_wantJump && m_cf0) { m_d88 = 0.3f; m_cf0 = 0; }
    if (proxy->Check()) m_cfc = 1;
    if (m_8c4) {
        Tune* t = Lookup(0xb);
        float v = -t->fcc;
        if (output.m_velocity.y < v) output.m_velocity.y = v;
        if (m_8c5) { output.m_velocity.y = t->fdc; m_8c5 = 0; }
    }
    if (m_454 && m_c6c.y != 0.0f) output.m_velocity.y = m_c6c.y;
    if (m_db0) {
        if (m_dac < m_pathCount) {
            Body* bd = GetBody(m_infoH.Get());
            m_path[m_dac].pos = bd->pos;
            CountDown(this, dt);
        }
    } else if (m_dac < m_pathCount) {
            Body* bd = GetBody(m_infoH.Get());
            Elem* e = &m_path[m_dac];
            Vec3 d = e->pos - bd->pos;
            if (m_dac == 0) {
                m_d9c.x = d.x;
                m_d9c.z = d.z;
                m_d9c.y = 0.0f;
                m_dac = 1;
            } else {
                d = d - m_d9c;
        float k = (float)(1.0 / m_da8);
        d.Scale(k);
                SetVec4(&output.m_velocity, &d);
                if (m_dd0) UpdateOffset(cfg, d);
                CountDown(this, dt);
            }
    } else if (hasTarget) {
            const Vec3& r = info->mat.ToWorld(m_c6c);
            output.m_velocity.x = r.x;
            output.m_velocity.z = r.z;
    }
    CopyVec3(&proxy->f6c, (Vec3*)&output.m_velocity);
    CopyVec3(&proxy->f78, (Vec3*)&output.m_inputVelocity);
    if (!hasTarget) OnTargetLost();
    Matrix m = info->mat;
    Vec3 e;
    e.x = 0.0f; e.y = m_yaw2; e.z = 0.0f;
    m.SetFromEuler(e);
    SetTransform(&m);
    m_8e8 = 0;
    m_8e9 = 0;
    m_8dc = Zero2();
}
