// STATUS: MATCH
// DOES: [Map] Collects all areas of a given kind, or of all kinds, that contain a point or lie close enough to it.
// NAME: gaia::gaiaMission::CollectAreasAt
struct Hit;
struct Obj {
    int vt;
    unsigned handle;                    // +0x4
    bool Test(const Hit* hit, float t); // 0x59fd60
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];     // 0x11e8cf0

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

struct HRef { unsigned h; HRef(Obj* const& t) { h = t->handle; } };
struct ListNode { ListNode* next; ListNode* prev; HRef val; };
struct HList {
    int alloc;
    ListNode* head;
    int size;
    ListNode* _Buynode(ListNode* next, ListNode* prev, const HRef& v);   // 0x46c7b0
    void _Incsize(unsigned n);                                           // 0x46c390
    void push_back(const HRef& v) {
        ListNode* where = head;
        ListNode* n = _Buynode(where, where->prev, v);
        _Incsize(1);
        where->prev = n;
        ListNode* prev = n->prev;
        prev->next = n;
    }
};
struct IdVec {
    int alloc;
    unsigned* first;
    unsigned* last;
    unsigned* end;
    unsigned size() const { return first == 0 ? 0 : last - first; }
    const unsigned& operator[](unsigned i) const { return *(first + i); }
};
struct ObjLists {
    char pad_0[0xd0];
    IdVec lists[9];                     // +0xd0
    void Collect(const Hit* hit, HList* out, float t, int kind);
};

// FUNCTION: 0058fc10
void ObjLists::Collect(const Hit* hit, HList* out, float t, int kind)
{
    int end;
    if (kind == 9) { kind = 0; end = kind + 8; } else end = kind + 1;
    for (int i = kind; i < end; i++) {
        for (unsigned j = 0; j < lists[i].size(); j++) {
            const unsigned& h = lists[i][j];
            Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
            if (o != 0 && o->Test(hit, t))
                out->push_back(HRef(o));
        }
    }
}
