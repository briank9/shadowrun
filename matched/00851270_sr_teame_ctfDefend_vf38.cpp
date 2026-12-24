// STATUS: MATCH
// DOES: [AI] Looks up where the artifact and the goal are and who carries it, for the defence plan of a bot team.
// NAME: sr::teame_ctfDefend::UpdateKnowledge
extern const float g_float_00f1b18c;   // 0.0f (00000000)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Target;
struct HandleEntry { void* obj; unsigned tag; };
struct HandleCopy { void* obj; unsigned tag; int pad; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveMid(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    void* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
__forceinline void* ResolvePre(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    void* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleCopy e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Pool {
    int d[4];
    int ReleaseInactiveNodes();      // 0x4808c0
    Pool& Add(Target* t);            // 0x58f320
};

struct TypeInfo { bool IsA(void* t); };   // 0x488ca0
extern void* g_type195417c;
extern void* g_type1954164;

struct Player {
    char pad_0[0x250];
    Vec3 v250;
    char pad_25c[0x28c - 0x25c];
    Vec3 v28c;
    Target* FindMatchingEntry(const Vec3& p, float r, int type);   // 0x58ceb0
};

struct HSet {
    int value;
    HSet* Set(int v);   // 0x4e8df0
};

struct PosObj { Vec3* GetPos(Vec3* out);   // 0x59e740
    Vec3 Pos() { Vec3 t; const Vec3& r = *GetPos(&t); return Vec3(r.x, r.y, r.z); } };

struct Xform { char pad_0[0x24]; Vec3 pos; };
struct __declspec(align(16)) XformBuf { float m[12]; };

struct Unit {
    virtual void u00(); virtual void u01(); virtual void u02(); virtual void u03(); virtual void u04(); virtual void u05(); virtual void u06(); virtual void u07();
    virtual void u08(); virtual void u09(); virtual void u0a(); virtual void u0b(); virtual void u0c(); virtual void u0d(); virtual void u0e(); virtual void u0f();
    virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13(); virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17();
    virtual void u18(); virtual void u19(); virtual void u1a(); virtual void u1b(); virtual void u1c(); virtual void u1d(); virtual void u1e(); virtual void u1f();
    virtual void u20(); virtual void u21(); virtual void u22();
    virtual Xform* GetXform(XformBuf* out);   // 0x8c
    virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27();
    virtual void u28(); virtual void u29(); virtual void u2a(); virtual void u2b(); virtual void u2c(); virtual void u2d(); virtual void u2e(); virtual void u2f();
    virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33(); virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37();
    virtual void u38(); virtual void u39(); virtual void u3a(); virtual void u3b(); virtual void u3c(); virtual void u3d(); virtual void u3e(); virtual void u3f();
    virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43(); virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47();
    virtual void u48(); virtual void u49(); virtual void u4a(); virtual void u4b(); virtual void u4c(); virtual void u4d(); virtual void u4e(); virtual void u4f();
    virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53();
    virtual void u54();
    virtual int* GetTeam();   // 0x154
    bool IsFlagged();         // 0x88e160
};

struct World {
    virtual void w00(); virtual void w01(); virtual void w02(); virtual void w03(); virtual void w04(); virtual void w05(); virtual void w06(); virtual void w07();
    virtual void w08(); virtual void w09(); virtual void w0a(); virtual void w0b(); virtual void w0c(); virtual void w0d(); virtual void w0e(); virtual void w0f();
    virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17();
    virtual void w18(); virtual void w19(); virtual void w1a(); virtual void w1b(); virtual void w1c(); virtual void w1d(); virtual void w1e(); virtual void w1f();
    virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27();
    virtual void w28(); virtual void w29(); virtual void w2a(); virtual void w2b(); virtual void w2c(); virtual void w2d(); virtual void w2e(); virtual void w2f();
    virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37();
    virtual void w38(); virtual void w39(); virtual void w3a(); virtual void w3b(); virtual void w3c(); virtual void w3d(); virtual void w3e(); virtual void w3f();
    virtual Player* GetPlayer();   // 0x100
    virtual void x00(); virtual void x01(); virtual void x02(); virtual void x03(); virtual void x04(); virtual void x05(); virtual void x06(); virtual void x07(); virtual void x08(); virtual void x09(); virtual void x0a(); virtual void x0b(); virtual void x0c(); virtual void x0d(); virtual void x0e(); virtual void x0f(); virtual void x10(); virtual void x11(); virtual void x12(); virtual void x13(); virtual void x14(); virtual void x15(); virtual void x16(); virtual void x17(); virtual void x18(); virtual void x19(); virtual void x1a(); virtual void x1b(); virtual void x1c(); virtual void x1d(); virtual void x1e(); virtual void x1f(); virtual void x20(); virtual void x21(); virtual void x22(); virtual void x23(); virtual void x24(); virtual void x25(); virtual void x26(); virtual void x27(); virtual void x28(); virtual void x29(); virtual void x2a(); virtual void x2b(); virtual void x2c(); virtual void x2d(); virtual void x2e(); virtual void x2f();
    virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47();
    virtual void w48(); virtual void w49(); virtual void w4a(); virtual void w4b(); virtual void w4c(); virtual void w4d(); virtual void w4e(); virtual void w4f();
    virtual void w50(); virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56(); virtual void w57();
    virtual void w58(); virtual void w59(); virtual void w5a(); virtual void w5b(); virtual void w5c(); virtual void w5d(); virtual void w5e(); virtual void w5f();
    virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63(); virtual void w64(); virtual void w65(); virtual void w66();
    virtual unsigned* GetHandle(int i);   // 0x25c
    virtual void w68(); virtual void w69(); virtual void w6a(); virtual void w6b(); virtual void w6c();
    virtual bool IsActive();              // 0x274
    virtual PosObj* Find(HSet* h);        // 0x278
    char pad_4[4];
    TypeInfo* ti;
};
extern World* g_world;

const float zc = g_float_00f1b18c; static inline const Vec3& DefaultPos() { static Vec3 s(zc, zc, zc); return s; }

namespace sr {
struct teame_ctfDefend {
    char pad_0[0x40];
    unsigned handle;
    Pool list44;
    Pool list54;
    char pad_64[0x90 - 0x64];
    Vec3 f90;
    Vec3 f9c;
    char pad_a8[0xb0 - 0xa8];
    bool b0;
    bool b1;
    bool b2;
    char pad_b3[3];
    bool b6;
    bool b7;
    bool b8;
    char pad_b9[0xd0 - 0xb9];
    int d0, d4, d8;
    void BeginTimedState(int unused, int a, int b, bool c);   // 0x850160
    void vf38();
};

// FUNCTION: 00851270
void teame_ctfDefend::vf38()
{
    Unit* u = (Unit*)ResolveMid(&g_HandleTable[handle & 0xffff], handle);
    if (list44.ReleaseInactiveNodes() == 0) {
        World* w = g_world;
        Player* p;
        Vec3* v;
        if (w->ti->IsA(g_type195417c)) {
            p = w->GetPlayer();
            v = &p->v250;
        } else {
            if (!w->ti->IsA(g_type1954164))
                goto next;
            p = w->GetPlayer();
            v = &p->v28c;
        }
        Target* r = p->FindMatchingEntry(*v, 0.0f, 0);
        if (r || (r = p->FindMatchingEntry(*v, 1.0f, 0)) != 0)
            list44.Add(r);
    }
next:
    if (list54.ReleaseInactiveNodes() == 0) {
        World* w = g_world;
        Player* p = w->GetPlayer();
        HSet h;
        Vec3 pos; Vec3 tmp;
        pos = DefaultPos();
        h.Set(1 - *u->GetTeam());
        PosObj* o = w->Find(&h);
        if (o) {

            pos = *o->GetPos(&tmp);
        }
        f90 = pos;
        Target* r = p->FindMatchingEntry(pos, 0.0f, 0);
        if (r || (r = p->FindMatchingEntry(pos, 1.0f, 0)) != 0)
            list54.Add(r);
    }
    b0 = false;
    World* w = g_world;
    if (w->IsActive())
        b0 = true;
    unsigned* hp = w->GetHandle(0);
    Unit* t = (Unit*)ResolvePre(&g_HandleTable[*hp & 0xffff], *hp);
    b2 = false;
    if (t) {
        b2 = true;
        XformBuf xb;
        const Vec3& tp = t->GetXform(&xb)->pos;
        f9c = tp;
        b1 = t->IsFlagged();
    }
    if (b7) {
        BeginTimedState(d0, d4, d8, b6);
        b7 = false;
        b8 = false;
    }
}
}
