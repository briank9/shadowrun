// STATUS: MATCH
// DOES: [Camera] Per-frame update of all running cut scenes.
// NAME: Adept::Mission::UpdateCinemas
struct Cache;
struct Target {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18();   // 0x60
    unsigned handle;
};
struct HRef {
    unsigned h;
    HRef(Target* t) { if (t != 0) h = t->handle; else h = 0; }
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
        { ListNode*& q = n->prev->next; q = n; }
    }
};
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Target* Next();        // 0x480de0
    void Release();        // 0x480d20
};

namespace Adept {
struct Mission {
    void* vptr;
    char pad_4[0xc];
    char m_list10[0x10];
    void vf0F();
};

// FUNCTION: 0051cc40
void Mission::vf0F()
{
    HList l;
    {
        __declspec(align(8)) CacheIter it((Cache*)m_list10);
        it.Reset();
        for (Target* e = it.Next(); e != 0; e = it.Next()) {
            it.Release();
            l.push_back(HRef(e));
        }
    }
    {
        __declspec(align(8)) CacheIter it2((Cache*)&l);
        it2.Reset();
        for (Target* e = it2.Next(); e != 0; e = it2.Next()) {
            it2.Release();
            e->v18();
        }
    }
}
}
