// STATUS: MATCH
// DOES: [Map] Merges the parts and the debris of a map sector into a few combined pieces, so that they are drawn faster, and puts the single parts aside.
// NAME: sr::srSector::BuildAggregates
struct Cache;
struct Target {
    virtual void v00();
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
    ListNode* _Buynode(ListNode* next, ListNode* prev, const HRef& v);   // 0x46c7b0
    void _Incsize(unsigned n);                                           // 0x46c390
    void push_back(const HRef& v) {
        ListNode* where = head;
        ListNode* n = _Buynode(where, where->prev, v);
        _Incsize(1);
        where->prev = n;
        n->prev->next = n;
    }
    void clear();                                                        // 0x480b10
    void Reset2();                                                       // 0x481030
};
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Target* Next();        // 0x480de0
    void Release();        // 0x480d20
};

void __cdecl Sector_Collect(int arg, HList* a, HList* b, HList* c);                  // 0x8e8bd0
void __cdecl Sector_Diff(HList* a, HList* b, HList* c, unsigned short n);            // 0x8d9cb0

namespace sr {
struct srSector {
    char pad_0[0x140];
    unsigned short count;      // 0x140
    char pad_142[0x218 - 0x142];
    HList l218;
    HList l228;
    HList l238;
    HList l248;
    HList l258;
    HList l268;
    HList l278;
    void vf30(int arg);
};

// FUNCTION: 007a23c0
void srSector::vf30(int arg)
{
    HList* all = &l238;
    all->Reset2();
    Sector_Collect(arg, &l248, &l258, all);
    HList* b = &l228;
    HList* a = &l218;
    Sector_Diff(a, b, all, count);
    HList* c = &l268;
    HList* d = &l278;
    Sector_Diff(c, d, all, count);
    {
        __declspec(align(8)) CacheIter it((Cache*)a);
        it.Reset();
        for (Target* e = it.Next(); e != 0; e = it.Next()) {
            it.Release();
            c->push_back(HRef(e));
        }
    }
    {
        __declspec(align(8)) CacheIter it((Cache*)b);
        it.Reset();
        for (Target* e = it.Next(); e != 0; e = it.Next()) {
            it.Release();
            d->push_back(HRef(e));
        }
    }
    a->clear();
    b->clear();
}
}
