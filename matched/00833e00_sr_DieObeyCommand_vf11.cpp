// STATUS: MATCH
// DOES: [AI] Carries out the order "die": kills the character.
// NAME: sr::DieObeyCommand::Update
extern const float g_float_00f1b18c;   // 0.0f (00000000)
struct P2 { int x, y; };
struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline const Vec3& StaticVec() { static Vec3 v(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c); return v; }

struct Event8eb190 {
    P2 a;
    P2 b;
    Vec3 u;
    Vec3 v;
    float f28;
    int i2c;
    int i30;
    float f34;
    float f38;
    int pad3c;
    char c40;
    char c41;
    char c42;
    char c43;
    float f44;
    int i48;
    float f4c;
    Event8eb190();
};

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

__forceinline Obj* ResolveMid(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Sender {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e();
    virtual void SendEvent(Obj* target, Event8eb190* ev);   // 0x1bc
    int pad_4[6];
    unsigned handle;     // +0x1c
    float ReadFloat();   // 0x8dc580
};

struct Owner { char pad[0x10]; unsigned h; };
struct Actor { char pad[0x1d8]; Owner* owner; };

struct DieObeyCommand {
    void* vt;
    char pad_4[0xc];
    bool done;       // +0x10
    void vf11(Actor* actor, void* st);
};

// FUNCTION: 00833e00
void DieObeyCommand::vf11(Actor* actor, void* st)
{
    unsigned* ph = &actor->owner->h;
    Sender* s = (Sender*)ResolvePre(&g_HandleTable[*ph & 0xffff], *ph);
    Event8eb190 ev;
    ev.f28 = s->ReadFloat();
    ev.v = StaticVec();
    ev.i2c = 0x11;
    ev.i30 = 0;
    ev.f34 = 0.0f;
    s->SendEvent(ResolveMid(&g_HandleTable[s->handle & 0xffff], s->handle), &ev);
    done = true;
}
