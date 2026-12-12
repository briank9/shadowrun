// STATUS: 84.6% body identical; HandleEntry temp slot sits below the guard (orig above it), zero in ebx not ebp so n+1 folds to mov ebx,1 (orig lea ebx,[ebp+1]), cs in esi not ebx
// Under the registry lock, walk its std::set-style tree, resolve each handle and append every live object whose
// tree node is under g_root and whose +0x44 field is set to the caller's Array<Obj*>; returns the count.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
    __forceinline void Grow(int i) { if (i >= capacity) Resize(i + 1); }
};

struct TreeNodeX {
    bool IsAncestorOf(void* other);   // 0x488ca0
};
struct Obj {
    void* vptr;
    int pad4;
    TreeNodeX* node;  // +0x08
    char pad_c[0x44 - 0xc];
    int f44;          // +0x44
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern void* g_root;

__forceinline Obj* Resolve(const unsigned& h) {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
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
    unsigned h;      // +0x18
    int pad1c;
    char color;      // +0x20
    char isnil;      // +0x21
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
    Iter end() { Iter i; i.p = head; return i; }
};
struct Lock {
    char cs[0x18];
    long count;
};
struct Registry {
    int pad0;
    Map map;         // +0x04
    Lock lock;       // +0x0c
};
extern Registry* g_registry;

struct Guard {
    Map* m;
    Lock* cs;
    Registry* r;
    Iter it;
    Guard(Registry* x) : cs(&x->lock), r(x) { EnterCriticalSection(cs->cs); InterlockedIncrement(&cs->count); it.p = x->map.head->left; m = &x->map; }
    ~Guard() throw() { Lock* l = *(Lock* volatile*)&cs; InterlockedDecrement(&l->count); LeaveCriticalSection(l->cs); }
};

// FUNCTION: 005462c0
int Class_AcquireLocked(Array<Obj*>* out)
{
    int n = 0;
    Guard g(g_registry);
    for (; g.it != g.m->end(); g.it.Inc()) {
        Obj* o = Resolve(g.it.p->h);
        if (o && o->node->IsAncestorOf(g_root) && o->f44 != 0) {
            out->Grow(n);
            out->data[n] = o;
            n++;
        }
    }
    return n;
}
