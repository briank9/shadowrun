// STATUS: MATCH
// DOES: [Weapons] Gives the Smartlink a new target: resets its tracking and announces the change with an order event.
// NAME: sr::Smartlink::SetTarget
struct Key { int v; };
struct Target;
struct Table {
    bool CheckEntryFlag(const Key& k);           // 0x4e9f30
};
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
    virtual bool IsReady();                      // +0xec
};
struct EntryTable {
    VObj* GetEntryIfValidB();                    // 0x71eac0
};
struct Owner {
    char pad_0[0x80];
    Table table;                                 // +0x80
};
struct Id { int a, b;
    __forceinline bool operator==(const Id& o) const { return a == o.a && b == o.b; }
    __forceinline bool operator!=(const Id& o) const { return a != o.a || b != o.b; }
};
extern Id g_nullId;                              // 0x1277b08
struct Self {
    char pad_0[0x108];
    Id id; const Id& Team() const { return id; }                                      // +0x108
};
struct Mat { int m[12]; };
struct ObjR {
    char pad_0[0x90];
    const Mat& Xf() const { return mat; }
    const Mat* Xp() const { return &mat; }
    Mat mat;                                     // +0x90
};
struct Kind { int v; Kind(); Kind(const Kind& o); };
struct HandleP { unsigned h; Owner* Resolve(); bool Is(const void* p) { return p == (void*)Resolve(); } void Clear() { h = 0; } void Set(const Target* t); HandleP& operator=(const Target* t); HandleP& operator=(int) { h = 0; return *this; } };
struct HandleG { unsigned h; Self* ResolveSelfG(); };       // 0x873050
struct HandleO { unsigned h; ObjR* ResolveObject(); };      // 0x4ce200
inline const Mat& MatOf(HandleO& r) { return r.ResolveObject()->mat; }
template<class T> __forceinline T Tn(T x){ return x ? x : x; }
struct Flags { void Release() { ResetStateFlags(1); } void ResetStateFlags(int v); };              // 0x7fb8d0
struct Target {
    char pad_0[4];
    unsigned h;                                  // +0x4
    char pad_8[0x58];
    HandleO ho;                                  // +0x60
    char pad_64[0x1c];
    Key key;                                     // +0x80
    char pad_84[0xf0c];
    EntryTable entries;                          // +0xf90
    Kind Query();                                // 0x611c90
};
void Entity_CloneFromTemplate();
struct Event {
    static void* operator new(unsigned int size); // 0x71e280
    static void operator delete(void* p);
    Event(const Id& a, const Kind& b, int c, int d, const Mat& e, Flags* f, int g, void (*h)());
    virtual void v0(); virtual void v1(); virtual void Dispatch();
    char pad_4[0x80];
    void SetKey(const Key& k) { m84 = k.v; }
    int m84;                                     // +0x84
    char pad_88[0x78];
};
inline void HandleP::Set(const Target* t) { h = t->h; }
inline HandleP& HandleP::operator=(const Target* t) { h = t->h; return *this; }
struct Order {
    char pad_0[0x1c];
    HandleG self;                                // +0x1c
    char pad_20[8];
    HandleP owner;                               // +0x28
    char pad_2c[0x20];
    HandleP target;                              // +0x4c
    char pad_50[4];
    Flags flags;                                 // +0x54
    __forceinline void Clear() { flags.ResetStateFlags(1); target.Clear(); }
    void Order_FormSrEvent(Target* t);
};

// FUNCTION: 008736b0
void Order::Order_FormSrEvent(Target* t)
{
    if (t) {
        if ((void*)t == target.Resolve()) return;
        flags.ResetStateFlags(1);
        target.h = 0;
        target.h = t->h;
        Owner* o = owner.Resolve();
        bool ok = o->table.CheckEntryFlag(t->key);
        if (ok) {
            VObj* v = t->entries.GetEntryIfValidB();
            if (v && v->IsReady()) {
                Self* own = self.ResolveSelfG();
                const Id& id = own->id;
                if (id.a != g_nullId.a || id.b != g_nullId.b) {
                    const Mat& m = t->ho.ResolveObject()->Xf();
                    Event* ev = new Event(id, t->Query(), 3, 0, m, &flags, 0, Entity_CloneFromTemplate);
                    ev->m84 = t->key.v;
                    ev->Dispatch();
                }
            }
        }
    } else {
        Clear();
    }
}
