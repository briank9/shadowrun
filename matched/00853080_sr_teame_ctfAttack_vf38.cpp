// STATUS: MATCH
// DOES: [AI] Looks up where the artifact and the goal are and who carries it, for the attack plan of a bot team.
// NAME: sr::teame_ctfAttack::UpdateKnowledge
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
    volatile HandleEntry e;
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
    virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53(); virtual void u54();
    virtual int GetTeam();    // 0x154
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
    virtual void w41(); virtual void w42(); virtual void w43();
    virtual void GetTeamPos(int team, int a, Vec3* pos, Vec3* dir, bool b);   // 0x110
    virtual void w45(); virtual void w46(); virtual void w47();
    virtual void x00(); virtual void x01(); virtual void x02(); virtual void x03(); virtual void x04(); virtual void x05(); virtual void x06(); virtual void x07(); virtual void x08(); virtual void x09(); virtual void x0a(); virtual void x0b(); virtual void x0c(); virtual void x0d(); virtual void x0e(); virtual void x0f(); virtual void x10(); virtual void x11(); virtual void x12(); virtual void x13(); virtual void x14(); virtual void x15(); virtual void x16(); virtual void x17(); virtual void x18(); virtual void x19(); virtual void x1a(); virtual void x1b(); virtual void x1c(); virtual void x1d(); virtual void x1e(); virtual void x1f(); virtual void x20(); virtual void x21(); virtual void x22(); virtual void x23(); virtual void x24(); virtual void x25(); virtual void x26(); virtual void x27(); virtual void x28(); virtual void x29(); virtual void x2a(); virtual void x2b(); virtual void x2c(); virtual void x2d(); virtual void x2e(); virtual void x2f(); 
    virtual void w48(); virtual void w49(); virtual void w4a(); virtual void w4b(); virtual void w4c(); virtual void w4d(); virtual void w4e(); virtual void w4f();
    virtual void w50(); virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56(); virtual void w57();
    virtual void w58(); virtual void w59(); virtual void w5a(); virtual void w5b(); virtual void w5c(); virtual void w5d(); virtual void w5e(); virtual void w5f();
    virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63(); virtual void w64(); virtual void w65(); virtual void w66();
    virtual unsigned* GetHandle(int i);   // 0x25c
    virtual void w68(); virtual void w69(); virtual void w6a(); virtual void w6b(); virtual void w6c();
    virtual bool IsActive();              // 0x274
    virtual PosObj* Find(int team);        // 0x278
    char pad_4[4];
    TypeInfo* ti;
};
extern World* g_world;

const float zc = g_float_00f1b18c; static inline const Vec3& DefaultPos() { static Vec3 s(zc, zc, zc); return s; }


void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};
struct Game {
  char pad_0[0x68];
  int state;                     // +0x68
  bool Query_IsListEmpty();      // 0x682cf0
};
extern Game g_game;              // 0x193e520

struct Value { int a; int v; };
struct ValueTable { Value* GetValueByWordKey2(); };        // 0x4f1460
struct TypeCache { bool IsEntryTypeTwo(int team); };      // 0x4e9f90
struct Entry {
    char pad_0[0x118];
    ValueTable vt;               // +0x118
    char pad_119[0x128 - 0x119];
    TypeCache tc;                // +0x128
};
struct EntryTable { Entry* GetEntryIfValidB(); };          // 0x71eac0
struct Owner { char pad_0[0xf90]; EntryTable tbl; };
struct HandleRef { Owner* ResolvePtr(); };                 // 0x71ea70
struct Flagged : Unit {};

namespace sr {
struct teame_ctfAttack {
    char pad_0[0x40];
    unsigned handle;
    char pad_44[4];
    Pool list48;
    Pool list58;
    Pool list68;
    char pad_78[0xf8 - 0x78];
    bool bf8;
    char pad_f9[0x108 - 0xf9];
    Vec3 f108;
    Vec3 f114;
    int f120;
    bool b124;
    bool b125;
    char pad_126[0x139 - 0x126];
    bool b139;
    bool b13a;
    bool b13b;
    int f13c, f140, f144;
    void ConfigureTimedState(int a, int b, int c, bool d);   // 0x851dc0
    void vf38();
};

// FUNCTION: 00853080
void teame_ctfAttack::vf38()
{
    Unit* u = (Unit*)ResolveMid(&g_HandleTable[handle & 0xffff], handle);
    if (list48.ReleaseInactiveNodes() == 0) {
        World* w = g_world;
        Player* p = w->GetPlayer();
        Vec3 pos, dir;
        w->GetTeamPos(u->GetTeam(), 0, &pos, &dir, true);
        Target* r = p->FindMatchingEntry(pos, 0.0f, 0);
        if (r || (r = p->FindMatchingEntry(pos, 1.0f, 0)) != 0)
            list48.Add(r);
    }
    World* w = g_world;
    {
        NetLock lock;
        if (g_game.state == 7)
            bf8 = g_game.Query_IsListEmpty();
        else
            bf8 = false;
    }
    if (list58.ReleaseInactiveNodes() == 0) {
        Target* r;
        if (w->ti->IsA(g_type195417c)) {
            Player* p = w->GetPlayer();
            r = p->FindMatchingEntry(p->v250, 0.0f, 0);
            if (!r) r = p->FindMatchingEntry(p->v250, 1.0f, 0);
        } else if (w->ti->IsA(g_type1954164)) {
            Player* p = w->GetPlayer();
            r = p->FindMatchingEntry(p->v28c, 0.0f, 0);
            if (!r) r = p->FindMatchingEntry(p->v28c, 1.0f, 0);
        } else
            goto next;
        if (r)
            list58.Add(r);
    }
next:
    if ((w->ti->IsA(g_type195417c) || w->ti->IsA(g_type1954164)) && list68.ReleaseInactiveNodes() == 0) {
        Player* p = w->GetPlayer();
        Vec3 pos; Vec3 tmp;
        pos = DefaultPos();
        PosObj* o = w->Find(u->GetTeam());
        if (o) {
            pos = *o->GetPos(&tmp);
        }
        f108 = pos;
        Target* r = p->FindMatchingEntry(pos, 0.0f, 0);
        if (r || (r = p->FindMatchingEntry(pos, 1.0f, 0)) != 0)
            list68.Add(r);
    }
    f120 = 0;
    unsigned* hp = g_world->GetHandle(0);
    Unit* t = (Unit*)ResolvePre(&g_HandleTable[*hp & 0xffff], *hp);
    b124 = false;
    b125 = false;
    if (t) {
        b125 = true;
        XformBuf xb;
        const Vec3& tp = t->GetXform(&xb)->pos;
        f114 = tp;
        if (t->IsFlagged()) {
            Owner* ow = ((HandleRef*)((char*)t + 0x44c))->ResolvePtr();
            Entry* e = ow->tbl.GetEntryIfValidB();
            if (e) {
                if (e->tc.IsEntryTypeTwo(u->GetTeam())) {
                    Value* v = e->vt.GetValueByWordKey2();
                    if (v)
                        f120 = v->v;
                    else
                        f120 = 0;
                    b124 = true;
                }
            }
        }
    }
    if (b139) {
        ConfigureTimedState(f13c, f140, f144, b13b);
        b139 = false;
        b13a = true;
    }
}
}
