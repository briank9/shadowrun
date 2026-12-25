// STATUS: MATCH
// DOES: [Objects] Rebuilds the full names of an object's children after its own name changed: for every named entry in its two caches and its handle list it registers "name + separator + child name", then refreshes the children.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;                                              // 0x11e86d8
extern const wchar_t g_sep[];                                     // 0xf29dd8

struct ChildName {
    wchar_t* p;
    ChildName() : p(0) {}
    long* RefCount() const { return (long*)p - 1; }
    void Assign(const ChildName& src) {
        p = src.p;
        if (p) { long* count = RefCount(); InterlockedIncrement(count); }
    }
    ~ChildName() {
        if (p && InterlockedDecrement((long*)p - 1) == 0) { long* base = RefCount(); Mem_FreeOrRelease(base, g_heap); }
    }
    bool IsBlankWide() const;          // 0x466dc0
    void Append(const wchar_t* text);  // 0x4010fa
};

struct ChildEntity {
    struct Methods {
        void* pad[0xd4 / 4];
        const ChildName& (__thiscall* GetName)(ChildEntity*);
    }* methods;
    char pad_4[0x16c - 4];
    ChildName name;                    // +0x16c
    void Refresh();                    // 0x5a2d90
};
struct ChildTarget { char pad_0[0xc]; ChildName name; };

struct NameRegistry { void Replace(void* e, const ChildName& s); };   // 0x4b8060
extern NameRegistry* g_registry;                                      // 0x1277b18

struct HandleEntry { ChildTarget* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                                   // 0x11e8cf0

__forceinline ChildTarget* Resolve(HandleEntry* p, unsigned h) {
    HandleEntry* q = p;
    ChildTarget* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct EntityCache { char data[0x40]; };
struct EntityCacheIter {
    EntityCache* cache;
    int pos;
    void Reset();                      // 0x480c70
    ChildEntity* Next();               // 0x480de0
    void Release();                    // 0x480d20
};

struct NamedOwner {
    char pad_0[0x8c];
    EntityCache targets;               // +0x8c
    EntityCache entities;              // +0xcc
    char pad_10c[0x168 - 0x10c];
    ChildName prefix;                  // +0x168
    char pad_16c[0x18];
    unsigned* hBegin;                  // +0x184
    unsigned* hEnd;                    // +0x188
    void RefreshRefFields();
};

// FUNCTION: 0059b960
void NamedOwner::RefreshRefFields()
{
    EntityCacheIter a = {&entities, 0};
    a.Reset();
    while (ChildEntity* e = a.Next()) {
        a.Release();
        if (!e->methods->GetName(e).IsBlankWide()) {
            ChildName name; name.Assign(prefix);
            name.Append(g_sep);
            const wchar_t* text = e->methods->GetName(e).p;
            name.Append(text);
            g_registry->Replace(e, name);
        }
    }
    EntityCacheIter b = {&targets, 0};
    b.Reset();
    while (ChildEntity* e = b.Next()) {
        b.Release();
        ChildName name; name.Assign(prefix);
        name.Append(g_sep);
        const wchar_t* text = e->name.p;
        name.Append(text);
        g_registry->Replace(e, name);
    }
    for (unsigned* p = hBegin; p != hEnd; ++p) {
        ChildTarget* t = Resolve(&g_HandleTable[*p & 0xffff], *p);
        ChildName name; name.Assign(prefix);
        name.Append(g_sep);
        const wchar_t* text = t->name.p;
        name.Append(text);
        g_registry->Replace(t, name);
    }
    EntityCacheIter c = {&targets, 0};
    c.Reset();
    while (ChildEntity* e = c.Next()) {
        c.Release();
        e->Refresh();
    }
}
