// STATUS: MATCH
// DOES: [Objects] Probably: mission script action that moves an object, or what it is linked to, into another named group and changes its name to fit.
// NAME: sr::Action_Model::MoveToGroup
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct WS {
    wchar_t* s;
    WS() : s(0) {}
    long* Rc() const { return (long*)s - 1; }
    __forceinline ~WS() {
        if (s && !InterlockedDecrement(Rc()))
            Mem_FreeOrRelease(Rc(), g_heap);
    }
    __forceinline WS& operator=(const WS& other) {
        if (s && !InterlockedDecrement(Rc()))
            Free(Rc());
        s = other.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
    void Assign(const WS&);
    void Append(const wchar_t*);
    bool IsBlank() const;
    int Find(wchar_t) const;
};

struct Object;
struct HandleEntry { Object* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Object* ResolveMid(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Object* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = *(volatile const unsigned*)&h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

__forceinline Object* ResolvePre(const unsigned& h) {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Object* o = q->obj;
    unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

#define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
struct Object {
    SLOT4(a) SLOT4(b)
    virtual const WS& Name();
    SLOT4(c) SLOT4(d)
    virtual void Register(Object*);
    SLOT16(e) SLOT16(f) SLOT16(g)
    SLOT4(h) SLOT4(i) SLOT4(j)
    virtual void v78();
    virtual void Attach(Object*);
    virtual void Detach(Object*);

    char pad4[0x38 - 4];
    unsigned owner;
    char pad3c[0x84 - 0x3c];
    unsigned linked;
};

struct Cache {
    char pad[0x170];
    unsigned current;
    Object* FindByWideName(const WS&);
};
extern Cache* g_cache;
struct Registry { void Replace(Object*, const WS&); };
extern Registry* g_registry;

struct Action {
    char pad[0x94];
    WS name;
    void BuildResourcePath(Object* target);
};

// FUNCTION: 00830280
void Action::BuildResourcePath(Object* target)
{
    WS oldName;
    Object* group = g_cache->FindByWideName(name);
    Object* from = ResolveMid(&g_HandleTable[group->owner & 0xffff], group->owner);
    Object* to = ResolvePre(g_cache->current);
    Object* link = ResolveMid(&g_HandleTable[target->linked & 0xffff], target->linked);
    if (link) {
        oldName = link->Name();
        if (!oldName.IsBlank()) {
            volatile int split = oldName.Find(L'\\');
            WS path;
            path.Assign(to->Name());
            path.Append(L"\\");
            const wchar_t* base = *(wchar_t* volatile*)&oldName.s;
            path.Append(base + split + 1);
            g_registry->Replace(link, path);
        }
        from->Detach(link);
        to->Attach(link);
        group->Register(link);
        group->Register(target);
    } else {
        oldName = target->Name();
        if (!oldName.IsBlank()) {
            int split = oldName.Find(L'\\');
            WS path;
            path.Assign(to->Name());
            path.Append(L"\\");
            path.Append(oldName.s + split + 1);
            g_registry->Replace(target, path);
        }
        group->Register(target);
    }
}
