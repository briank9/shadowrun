// STATUS: 93.1% only the ev->Set vcall differs: real virtual spills fo (ebx) for an add-ebx slot pointer; explicit vtable fn-ptr (used) keeps fo but loads ev vptr too early and slot into edx
struct Vec3 { float x, y, z; };
struct Mat {
    float m[12];
    void Assign(const void* row);                               // 0x4ceb80
    void BuildFrame(const Vec3* v, int a, int b, int c);        // 0x5294e0
    Mat& operator=(const Mat& o);                               // 0x4010f0
};
extern const float g_zero;                                      // 0xf1b18c
extern const float g_one;                                       // 0xf1b190
struct Kind { int v; Kind(); Kind(const Kind& o); };
struct Id { int a, b; };
extern Id g_nullId;                                             // 0x1277b08
struct Resolved {
    char pad_0[0x110];
    Id id;                                                      // +0x110
    Vec3 pos;                                                   // +0x118
};
struct HandleEntry { Resolved* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void Resolve(Resolved* volatile& out, HandleEntry* p, const volatile unsigned& h) {
    volatile HandleEntry* q = p;
    Resolved* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) { out = e.obj; return; }
    out = 0;
}
struct Hnd { unsigned h; __forceinline void Get(Resolved* volatile& out) const { const volatile unsigned& vh = h; Resolve(out, &g_HandleTable[vh & 0xffff], vh); } };
struct VObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58();
    virtual bool IsReady();                                     // +0xec
};
struct EntryTable { VObj* GetEntryIfValidB(); };                // 0x71eac0
struct Owner;
struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37();
    virtual int Make(Target* a, Target* b, int c, void* d, int e, int f, int g, Mat* m);   // +0x98
    char pad_4[0x7c];
    int m80;                                                    // +0x80
    char pad_84[0xf0c];
    EntryTable entries;                                         // +0xf90
    Kind Query();                                               // 0x611c90
    void GetPos(Vec3* out);                                     // 0x77d520
};
struct HandleP { unsigned h; Target* Resolve(); };               // 0x71ea70
struct Tree { bool IsAncestorOf(int g); };                      // 0x488ca0
extern int g_1279334;
struct Found {
    char pad_0[8];
    Tree* tree;                                                 // +0x8
    const void* Row();                                          // 0x518210
};
struct Finder { Found* Lookup(); };                             // 0x82fc80
struct Flags { char b; int IsSet(); };                          // 0x7ac840
void Entity_CloneFromTemplate();
struct Event {
    static void* operator new(unsigned int size);               // 0x71e280
    static void operator delete(void* p);
    Event(const Id& a, const Kind& b, int c, int d, const Mat& e, Flags* f, int g, void (*h)());
    virtual void v0(); virtual void v1(); virtual void Dispatch(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Set(int r);                                    // +0x18
    virtual void v7(); virtual void v8();
    virtual void SetPos(const Vec3* v);                         // +0x24
    char pad_4[0x80];
    int m84;                                                    // +0x84
    char pad_88[0x78];
};
typedef void (__thiscall* SetFn)(Event*, int);
struct EvVt { void* s[6]; SetFn Set; };
struct Sync {
    char pad_0[0x1c];
    Hnd handle;                                                 // +0x1c
    char pad_20[8];
    HandleP target;                                             // +0x28
    char pad_2c[0x34];
    Flags flags;                                                // +0x60
    char pad_61[0xb];
    bool done;                                                  // +0x6c
    char pad_6d[7];
    Finder finder;                                              // +0x74
    void Update_SyncWorldState();
};

// FUNCTION: 008733d0
void Sync::Update_SyncWorldState()
{
    Sync* volatile self = this;
    Resolved* volatile d;
    handle.Get(d);
    const Id* id = &d->id;
    if (id->a != g_nullId.a || id->b != g_nullId.b) {
        Flags* f = &flags;
        if (f->IsSet() == 0 && f->b == 0) {
            Target* t = target.Resolve();
            VObj* v = t->entries.GetEntryIfValidB();
            bool ready;
            if (v != 0) ready = v->IsReady(); else ready = false;
            Found* fo = finder.Lookup();
            if (!ready && fo != 0 && fo->tree->IsAncestorOf(g_1279334)) {
                Vec3 pos;
                t->GetPos(&pos);
                Mat m;
                m.Assign(fo->Row());
                m.BuildFrame(&pos, 1, 2, 0);
                __declspec(align(16)) Mat ma;
                Mat mi;
                mi.m[0] = g_one; mi.m[1] = g_zero; mi.m[2] = g_zero;
                mi.m[3] = g_zero; mi.m[4] = g_one; mi.m[5] = g_zero;
                mi.m[6] = g_zero; mi.m[7] = g_zero; mi.m[8] = g_one;
                Resolved* r = d;
                mi.m[9] = r->pos.x; mi.m[10] = r->pos.y; mi.m[11] = r->pos.z;
                ma = mi;
                Event* ev = new Event(*id, t->Query(), 3, 0, m, f, 0, Entity_CloneFromTemplate);
                { EvVt* vt = *(EvVt**)ev; vt->Set(ev, t->Make(t, t, 0, fo, 0, 0, 1, &ma)); }
                ev->m84 = t->m80;
                ev->SetPos(&pos);
                ev->Dispatch();
                self->done = true;
                return;
            }
        }
    }
    done = true;
}
