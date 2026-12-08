// STATUS: 21.1% loop body/epilogue identical; original reloads head for the first it!=end test (cmp eax,[edi], edi=r+4) where cl CSEs it - likely LTCG-inlined guard ctor (real size 311, TSV 308)
// Lock the registry (guard dtor 0x49b150 on unwind), walk its std::set-style tree, resolve each handle and call
// vf44 on objects whose tree node is under g_root.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct TreeNodeX {
    bool IsAncestorOf(void* other);   // 0x488ca0
};

struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void Notify();
    int pad4;
    TreeNodeX* node;  // 8
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern void* g_root;

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Node {
    Node* left; Node* parent; Node* right;
    int key[3];
    unsigned h;      // 18
    int pad1c;
    char color;      // 20
    char isnil;      // 21
};

struct Iter {
    Node* p;
    bool operator!=(const Iter& o) const { return p != o.p; }
    void Inc() {
        if (p->isnil) {
        } else if (!p->right->isnil) {
            Node* n = p->right;
            while (!n->left->isnil) n = n->left;
            p = n;
        } else {
            Node* n;
            while (!(n = p->parent)->isnil && p == n->right) p = n;
            p = n;
        }
    }
};

struct Map {
    Node* head;
    int size;
    Iter begin() { Iter i; i.p = head->left; return i; }
    Iter end() { Iter i; i.p = head; return i; }
};

struct Registry {
    int pad0;
    Map map;         // 4
    char cs[0x18];   // c
    long count;      // 24
};
extern Registry* g_registry;

struct Guard {
    char* base;
    Iter it;
    Guard(Registry* r) : base((char*)r) { char* c = base + 0xc; EnterCriticalSection(c); InterlockedIncrement((long*)(c + 0x18)); it = R()->map.begin(); }
    Registry* R() { return (Registry*)base; }
    bool More() { return it != R()->map.end(); }
    ~Guard() { char* c = base + 0xc; InterlockedDecrement((long*)(c + 0x18)); LeaveCriticalSection(c); }
};

// FUNCTION: 00546600
void Registry_NotifyActive()
{
    Registry* r = g_registry;
    Guard g(r);
    for (; g.More(); g.it.Inc()) {
        Obj* o = Resolve(&g_HandleTable[g.it.p->h & 0xffff], g.it.p->h);
        if (o && o->node->IsAncestorOf(g_root))
            o->Notify();
    }
}
