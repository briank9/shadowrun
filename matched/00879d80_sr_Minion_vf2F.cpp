// STATUS: MATCH
// DOES: [Magic] Casts the minion summon at a position. When online it steps back from the target toward the caster's position until the navigation
// data gives a usable spot, then sends the spell with that position and the facing angles; without a usable spot the cast is cancelled.
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    float LenSq() const { return x * x + y * y + z * z; }
    void SetAlong(const Vec3& a, float s, const Vec3& b) { x = a.x * s + b.x; y = a.y * s + b.y; z = a.z * s + b.z; }
    void Scale(float s) { x *= s; y *= s; z *= s; }
    void DivideBy(float len) { Scale((float)(1.0 / len)); }
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline Vec3 operator-(const Vec3& a, const Vec3& b) {
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
extern const float g_zero;                                      // 0xf1b18c
inline const Vec3& ZeroVec() { static Vec3 v(g_zero, g_zero, g_zero); return v; }

struct FArg { float f; };
int __stdcall Ordinal_5021(int a, int b, FArg f);

struct SearchResult {
    int a;
    int idx;            // +0x04
    int pad[3];
    Vec3 pos;           // +0x14
    SearchResult();                                             // 0x5e6e40
};
struct YawPitch {
    float pitch, yaw, distance;
    __declspec(noalias) YawPitch& FromVector(const Vec3& v);                        // 0x598270
};

struct Nav {
    char pad_0[0x15];
    bool active;        // +0x15
    bool Check(SearchResult* r, int kind, void* filter);        // 0x594be0
    bool SearchRank(const Vec3* p, int n, SearchResult* r, int a, int b);// 0x594c20
    bool SlotClaim(const Vec3* p, int n, SearchResult* r, int a, int b);// 0x595d60
    int GetIndex(SearchResult* r);                              // 0x596180
};
struct NavSys { Nav* nav; };
struct World { char pad_0[0x3c0]; NavSys* sys; };
extern World* g_world;                                          // 0x1279d80
extern char g_navFilter;                                        // 0x1279e9c
inline Nav* GetNav() { return g_world->sys->nav; }

struct Target {
    char pad_0[0xb4];
    Vec3 pos;           // +0xb4
};
struct Frame { char pad_0[0x24]; Vec3 pos; };
struct HRef { unsigned handle; Target* Get(); };                // 0x4ce200

struct Unit {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
    virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40();
    virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void v46(); virtual void v47(); virtual void v48();
    virtual Frame* GetFrame(Target* t);                         // +0x124
    char pad_4[0x5c];
    HRef h60;           // +0x60
};
struct Entry;

struct Game {
    char pad_0[0x10d];
    bool online;        // +0x10d
    void SendMagic(Unit* src, int magic, const Vec3* pos, const Vec3* ang, Unit* target, unsigned v);// 0x722800
};
extern Game* g_game;                                            // 0x1279074

struct HandleEntry { Unit* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                             // 0x11e8cf0
__forceinline Unit* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Unit* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct TableRef { unsigned handle; Entry* Get(); };             // 0x8799e0

namespace sr {
struct Resurrection {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual int MagicId();                                      // +0x50
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void vf1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void vf23(int x);                                   // +0x8c
    char pad_04[0x18];
    TableRef table;      // +0x1c
    char pad_20[0x10];
    int a30;             // +0x30
    int a34;             // +0x34
    unsigned h38;        // +0x38
    void vf2F(const Vec3* pos, int b);                          // 0x87c510
};
struct Minion : Resurrection {
    void ApplyXor(Unit* u, Entry* e);                           // 0x87d900
    void vf2F(const Vec3* pos, int b);
};

// FUNCTION: 00879d80
void Minion::vf2F(const Vec3* pos, int b)
{
    Resurrection::vf2F(pos, b);
    Unit* u = Resolve(&g_HandleTable[h38 & 0xffff], h38);
    Game* g = g_game;
    if (g->online) {
        Vec3 ang = ZeroVec();
        Vec3 target;
        NavSys* sys = g_world->sys;
        if (sys->nav && sys->nav->active) {
            Vec3 d = Vec3(u->h60.Get()->pos) - *pos;
            float sq = d.LenSq();
            float len = (float)sqrt(sq);
            float dist = len;
            d.DivideBy(len);
            Vec3 p = *pos;
            SearchResult res;
            GetNav()->SearchRank(&p, 4, &res, 1, 0);
            int n;
            for (n = 10; (res.idx == -1 || !GetNav()->Check(&res, 0xff3, &g_navFilter) || GetNav()->GetIndex(&res) == 0xff1)
                   && dist > 2.0f && n > 0; n--) {
                dist = (float)(dist - 2.0);
                p.SetAlong(d, dist / len, *pos);
                SearchResult res2;
                if (!GetNav()->SlotClaim(&p, 4, &res2, 0, 1)) {
                    if (res2.idx == -1) continue;
                    GetNav()->SlotClaim(&res2.pos, 4, &res2, 0, 1);
                }
                if (res2.idx != -1)
                    GetNav()->SearchRank(&res2.pos, 4, &res, 1, 0);
            }
            if (dist <= 0.0f || n == 0) {
                Entry* e = table.Get();
                vf23(1);
                ApplyXor(u, e);
                vf1d();
                FArg fa; fa.f = 0.1f;
                Ordinal_5021(a30, a34, fa);
                return;
            }
            target = res.pos;
        } else {
            target = *pos;
        }
        Frame* fr = u->GetFrame(u->h60.Get());
        Vec3 dd = Vec3(*pos) - Vec3(fr->pos);
        YawPitch yp;
        yp.FromVector(dd);
        ang.y = yp.yaw;
        ang.x = yp.pitch;
        g->SendMagic(u, MagicId(), &target, &ang, 0, (unsigned)-1);
    }
}
}
