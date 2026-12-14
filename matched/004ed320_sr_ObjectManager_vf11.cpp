// STATUS: 99.4% only the count Write after loop 1 uses edx for the vptr and eax for &count (orig eax/ecx); volatile/helper/pointer-first/sizeof variants all identical
// sr::ObjectManager::vf11: collects the handles of all cached objects whose owner is not busy and that want to be
// saved (sister of 004ed840), writes the count, then for each one writes its kind byte, its handle type, its
// transform and its serialized range.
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

struct __declspec(align(16)) Xform {
    float m[12];
    Xform() {}
    Xform& operator=(const Xform& o) {
        m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3];
        m[4] = o.m[4]; m[5] = o.m[5]; m[6] = o.m[6]; m[7] = o.m[7];
        m[8] = o.m[8]; m[9] = o.m[9]; m[10] = o.m[10]; m[11] = o.m[11];
        return *this;
    }
};

struct Stream {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
    virtual void Write(const void* p, unsigned int n);   // 0x1c
};
struct Info;
__forceinline void WriteRef(Stream* s, int& v) { s->Write(&v, 4); }

struct Cache;
struct Target {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e();
    virtual bool WantsSave();             // 0x7c
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual Xform GetXform();             // 0x8c
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual char Kind();                  // 0x9c
    union {
        unsigned handle;      // +4
        unsigned short hlo;
    };
    char pad_8[0x14];
    unsigned objHandle;   // +0x1c
    void Serialize_WriteRange(Stream* s, Info* info);    // 0x46e150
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

namespace sr {
struct ObjectManager {
    char pad_0[0x40];
    char cache[0x10];     // +0x40
    void vf11(Stream* s, Info* info);
};

// FUNCTION: 004ed320
void ObjectManager::vf11(Stream* s, Info* info)
{
    HList l;
    int count = 0;
    {
        CacheIter it((Cache*)cache);
        it.Reset();
        for (Target* e = it.Next(); e != 0; e = it.Next()) {
            it.Release();
            const unsigned& h = e->objHandle;
            Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
            if (!o->v0e() && e->WantsSave()) {
                l.push_back(HRef(e));
                count++;
            }
        }
    }
    s->Write(&count, sizeof(count));
    {
        CacheIter it2(&l);
        it2.Reset();
        for (Target* e = it2.Next(); e != 0; e = it2.Next()) {
            it2.Release();
            char kind = e->Kind();
            s->Write(&kind, 1);
            unsigned short f = e->hlo;
            volatile int type = (f & 0x8000) ? 4 : (f >> 13) & 3;
            s->Write((void*)&type, 4);
            Xform x;
            x = e->GetXform();
            s->Write(&x, 0x30);
            e->Serialize_WriteRange(s, info);
        }
    }
}
}
