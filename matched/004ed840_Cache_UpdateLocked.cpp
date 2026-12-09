// STATUS: 99.1% only the 2nd CacheIter init uses ecx for &l where the original uses eax (same stuck shape as 0051cc40); real size 423
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct ScopedLock {
    void* cs;
    ScopedLock(void* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d();
    virtual bool v0e();   // 0x38
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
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

struct Cache;
struct Target {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14();
    virtual void v15();   // 0x54
    unsigned handle;      // +4
    char pad_8[0x14];
    unsigned objHandle;   // +0x1c
};
struct HRef {
    unsigned h;
    HRef(Target* const& t) { if (t != 0) h = t->handle; else h = 0; }
};
struct ListNode { ListNode* next; ListNode* prev; HRef val; };
struct HList {
    int alloc;
    ListNode* head;
    int size;
    int fc;
    HList() { head = _Buynode(); size = 0; fc = -1; }
    Cache* AsCache() { return (Cache*)this; }
    ~HList();                                                            // 0x480fc0
    ListNode* _Buynode();                                                // 0x46c750
    ListNode* _Buynode(ListNode* next, ListNode* prev, const HRef& v);   // 0x46c7b0
    void _Incsize(unsigned n);                                           // 0x46c390
    void push_back(const HRef& v) {
        ListNode* where = head;
        ListNode* n = _Buynode(where, where->prev, v);
        _Incsize(1);
        where->prev = n;
        n->prev->next = n;
    }
};
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    CacheIter(HList* c) : cache((Cache*)c), pos(0) {}
    void Reset();          // 0x480c70
    Target* Next();        // 0x480de0
    void Release();        // 0x480d20
};

__forceinline void CallAll(HList* l) {
    CacheIter it2((Cache*)l);
    it2.Reset();
    for (Target* e = it2.Next(); e != 0; e = it2.Next()) {
        it2.Release();
        e->v15();
    }
}

struct Mgr {
    char pad_0[0x24];
    char cs[0x18];        // +0x24
    char pad_3c[4];
    char cache[0x10];     // +0x40
    void UpdateLocked();
};

// FUNCTION: 004ed840
void Mgr::UpdateLocked()
{
    HList l;
    HList* pl = &l;
    {
        ScopedLock lock(cs);
        CacheIter it((Cache*)cache);
        it.Reset();
        for (Target* e = it.Next(); e != 0; e = it.Next()) {
            it.Release();
            const unsigned& h = e->objHandle;
            Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
            if (!o->v0e())
                l.push_back(HRef(e));
        }
    }
    {
        CacheIter it2(pl);
        it2.Reset();
        for (Target* e = it2.Next(); e != 0; e = it2.Next()) {
            it2.Release();
            e->v15();
        }
    }
}
