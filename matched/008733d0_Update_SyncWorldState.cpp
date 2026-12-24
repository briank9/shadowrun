// STATUS: MATCH
// DOES: [Tech] Starts the smartlink beam at the weapon of the character.
// NAME: sr::Smartlink::StartBeam
struct Vec3 { float x, y, z; };
struct Mat {
    float m[12];
    void Assign(const void* row);
    void BuildFrame(const Vec3* v, int a, int b, int c);
    Mat& operator=(const Mat& o);
};
extern const float g_zero;
extern const float g_one;
struct Kind { int v; Kind(); Kind(const Kind& o); };
struct Id { int a, b; };
extern Id g_nullId;
struct Resolved {
    char pad_0[0x110];
    Id id;
    Vec3 pos;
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
    virtual bool IsReady();
};
struct EntryTable { VObj* GetEntryIfValidB(); };
struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37();
    virtual int Make();
    char pad_4[0x7c];
    int m80;
    char pad_84[0xf0c];
    EntryTable entries;
    Kind Query();
    void GetPos(Vec3* out);
};
struct HandleP { unsigned h; Target* Resolve(); };
struct Tree { bool IsAncestorOf(int g); };
extern int g_1279334;
struct Found {
    char pad_0[8];
    Tree* tree;
    const void* Row();
};
struct Finder { Found* Lookup(); };
struct Flags { char b; int IsSet(); };
void Entity_CloneFromTemplate();
struct Event {
    static void* operator new(unsigned int size);
    static void operator delete(void* p);
    Event(const Id& a, const Kind& b, int c, int d, const Mat& e, Flags* f, int g, void (*h)());
    virtual void v0(); virtual void v1(); virtual void Dispatch(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Set(int r, Target* a, Target* b, int c, void* d, int e, int f, int g, Mat* m);
    virtual void v7(); virtual void v8();
    virtual void SetPos(const Vec3* v);
    char pad_4[0x80];
    int m84;
    char pad_88[0x78];
};
struct Sync {
    char pad_0[0x1c];
    Hnd handle;
    char pad_20[8];
    HandleP target;
    char pad_2c[0x34];
    Flags flags;
    char pad_61[0xb];
    bool done;
    char pad_6d[7];
    Finder finder;
    void Update_SyncWorldState();
};

__forceinline void After(Event* ev, Target* t, Vec3* pos) {
    int tv = t->m80;
    Vec3* pp = pos;
    ev->m84 = tv;
    ev->SetPos(pp);
}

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
                {
                    void* pfo = fo;
                    ev->Set(t->Make(), t, t, 0, pfo, 0, 0, 1, &ma);
                }
                After(ev, t, &pos);
                ev->Dispatch();
                self->done = true;
                return;
            }
        }
    }
    done = true;
}
