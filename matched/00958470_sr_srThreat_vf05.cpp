// STATUS: MATCH
// DOES: [AI] Tells whether an AI notices an opponent without seeing him: because he is close, by the vision tech unless he is smoke, or by the smartlink.
// NAME: sr::srThreat::IsSensed
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
__forceinline Vec3 Sub(const Vec3& a, const Vec3& b) {
    Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r;
}
__forceinline Vec3 SubV(const Vec3& a, Vec3 b) {
    Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r;
}
__forceinline float LenSq(const Vec3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
__forceinline bool operator!=(const Vec3& a, const Vec3& b) { return a.x != b.x || a.y != b.y || a.z != b.z; }
struct Vec3C : Vec3 { Vec3C(float a, float b, float c) { x = a; y = b; z = c; } };

struct Obj;
struct Pos { char pad[0x24]; Vec3 v; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolveMid(const unsigned& h) {
    volatile HandleEntry* p = &g_HandleTable[h & 0xffff];
    Obj* o = p->obj;
    unsigned t = p->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
__forceinline Obj* ResolvePre(const unsigned& h) {
    volatile HandleEntry* p = &g_HandleTable[h & 0xffff];
    Obj* o = p->obj;
    unsigned t = p->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Ctx {
    char pad0[0x1e3];
    char b1e3;
    char pad1e4[0x298 - 0x1e4];
    float f298;
    char pad29c[0x31d - 0x29c];
    char b31d;
    char pad31e[0x448 - 0x31e];
    char b448;
    char pad449[0x450 - 0x449];
    Vec3 v450;
    Vec3 v45c;
    bool FindMatchingId(const int& id);
};

struct Obj {
    char pad0[0x30];
    double d30;
    char pad38[0x1d8 - 0x38];
    Ctx* ctx;
    char pad1dc[0x208 - 0x1dc];
    int f208;
    char pad20c[0x368 - 0x20c];
    short s368;
};

struct Handle {
    unsigned h;
    Obj* GetHandleValue();     // 0x5bf2d0
    struct Target* ResolveB(); // 0x771d70
    Obj* ResolveEntityPtr();   // 0x845060
};

struct Target {
    V16(a) V16(b) V16(c) V16(d) V16(e) V16(f) V16(g) V16(h)
    virtual bool vf200();
};

struct Unit {
    V16(a) V16(b) V16(c) V16(d) V16(e)
    V4(f0) virtual void f04(); virtual int vf154(); virtual void f1(); virtual void f2(); virtual void f3();
    V16(g) V4(h0) V4(h1) virtual void h30(); virtual void h31();
    virtual struct Pos* vf1cc();
    V16(i) V16(j) V4(k0) V4(k1) virtual void k30(); virtual void k31(); virtual void k32();
    virtual Handle* vf27c();
    virtual Handle* vf280();
    virtual Handle* vf284();

    char pad4[0x1d8 - 4];
    Ctx* ctx;
    char pad1dc[0x454 - 0x1dc];
    Vec3 pos;

    bool GetNestedFlag404();   // 0x7701a0
    int EnsureRegistered();    // 0x775100
};

struct Tree { bool IsAncestorOf(void* p); };
struct World { char pad[8]; Tree* tree; };
extern World* g_127905c;
extern void* g_195414c;

struct Mgr {
    V16(a) V16(b) virtual void c1(); virtual void c2(); virtual void c3();
    virtual float vf8c(int k, int id);
};
extern Mgr* g_1277b7c;

namespace gaia {
struct Threat {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual bool vf05(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual bool vf28();
    char pad4[0x14 - 4];
    unsigned hA;
    char pad18[4];
    Handle h1c;
    char pad20[0x104 - 0x20];
    Vec3 pos;
    char pad110[0x158 - 0x110];
    float height;
    char pad15c[0x16c - 0x15c];
    short s16c;
    char pad16e[0x441 - 0x16e];
    char flags441[8];
};
}
namespace sr {
struct srThreat : gaia::Threat {
    char pad44c[0x4d4 - 0x44c];
    char flag4d4;
    virtual bool vf05();
};
}

// FUNCTION: 00958470
bool sr::srThreat::vf05()
{
    Unit* u = (Unit*)ResolveMid(hA);
    if (u->GetNestedFlag404() && flags441[5] == 0) {
        if (u->EnsureRegistered() == 0) {
            Vec3 t = u->pos; t.y = height + t.y;
            if (LenSq(Sub(pos, t)) < 16.0f)
                return true;
        }
        static Vec3C s_max(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F);
        if (u->ctx->v45c != s_max) {
            Pos* p = u->vf1cc();
            Ctx* c = u->ctx;
            if (LenSq(Sub(c->v450, p->v)) < 400.0 && LenSq(Sub(pos, c->v45c)) < 1.0f)
                return true;
        }
    }
    if (flag4d4) {
        if (u->ctx->FindMatchingId(0xe) && flags441[0] && u->ctx->b448) {
            Handle h = h1c;
            Obj* o = h.GetHandleValue();
            if (o) { Ctx* c = o->ctx; if (!c->FindMatchingId(4)) return true; }
            if (0)
                return true;
        }
        if (flag4d4 && g_127905c->tree->IsAncestorOf(g_195414c)) {
            if (vf28())
                return true;
            if (u->ctx->b1e3)
                return true;
        }
    }
    if (u->ctx->b1e3) {
        if (u->vf27c()->ResolveB()) {
            if (u->vf27c()->ResolveB()->vf200())
                return true;
        }
    }
    if (ResolvePre(u->vf280()->h)) {
        if (u->vf280()->ResolveEntityPtr()->f208 == 2 && flag4d4) {
            Handle h = h1c;
            Obj* o = h.GetHandleValue();
            if (o && o->ctx->b31d && (double)o->ctx->f298 + 2.0 > o->d30)
                return true;
        }
    }
    Obj* o = ResolvePre(u->vf284()->h);
    if (o && o->s368 == s16c && s16c != 0) {
        Mgr* m = g_1277b7c;
        if (m->vf8c(0x18, u->vf154()) > 0.0f)
            return true;
    }
    return false;
}
