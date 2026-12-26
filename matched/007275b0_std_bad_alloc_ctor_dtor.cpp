// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2 /MD
// DOES: [Magic] Adds a new Strangle crystal to the list of its team; when the team already has its share, an older one is made to vanish.
// NAME: StrangleLimit_Add
#include <new>

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h)
{
    volatile HandleEntry* q = p;
    Obj* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Actor { int pad; unsigned handle; };
struct Data { char pad[0x80]; unsigned id; };
struct Info { char pad[0x2c]; unsigned id; };
struct Setup {
#define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int Count();
    Info* ResolveIndexed(int index);
};
extern Setup* g_setup;

struct Entry {
    char pad0[0x1c];
    unsigned handle;
    char pad20[8];
    unsigned flags;
    char pad2c[0xa8 - 0x2c];
    float value;
    char padac[0x340 - 0xac];
    bool flag340, flag341;
    bool Check(Obj* obj);
    void Set(float value);
};

struct Ref {
    unsigned handle;
    Ref(Actor* actor) {
        if (actor) handle = actor->handle;
        else handle = 0;
    }
};
struct Node { Node* next; Node* prev; Ref ref; };
struct List {
    int allocator;
    Node* head;
    unsigned size;
    Node* BuyHead();
    Node* BuyNode(Node* next, Node* prev, const Ref& ref);
    void IncSize(unsigned count);
    List() : head(BuyHead()), size(0) {}
    void PushBack(const Ref& ref) {
        Node* where = head;
        Node* n = BuyNode(where, where->prev, ref);
        IncSize(1);
        where->prev = n;
        n->prev->next = n;
    }
};
struct Iterator {
    List* list;
    int pos;
    Iterator(List* l) : list(l), pos(0) { Reset(); }
    void Reset();
    Entry* Get();
    void Advance_00480d20();
};

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
extern void* g_heap;
extern unsigned g_invalidId;

struct Bucket {
    List list;
    int index;
    unsigned id;
    int count;
    Bucket() : index(-1), id(g_invalidId), count(0) {}
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
};
struct Vector {
    int allocator;
    Bucket** first;
    Bucket** last;
    Bucket** end;
    void Resize(int n, Bucket* fill);
    int Size() const { return first == 0 ? 0 : int(last - first); }
};
struct Controller {
    char pad[0x15c];
    Vector buckets;
    int capacity;
    void Add(Actor* actor, const Data* data, int maxCount);
};

// FUNCTION: 007275b0
void Controller::Add(Actor* actor, const Data* data, int maxCount)
{
    Setup* setup = g_setup;
    int n = setup->Count();
    if (capacity != maxCount / n) {
        capacity = maxCount / n;
        buckets.Resize(n, 0);
        for (int i = 0; i < n; ++i) {
            Bucket* b = new Bucket;
            Info* inf = setup->ResolveIndexed(i);
            b->id = inf->id;
            buckets.first[i] = b;
        }
    }

    int size = buckets.Size();
    for (int i = 0; i < size; ++i) {
        if (buckets.first[i]->id != data->id)
            continue;
        if (buckets.first[i]->count >= capacity) {
            Iterator it(&buckets.first[i]->list);
            for (Entry* e = it.Get(); e; e = it.Get()) {
                it.Advance_00480d20();
                bool skip = false;
                if ((unsigned char)(e->flags >> 3) & 1) skip = true;
                if (e->flag340) skip = true;
                if (e->flag341 && e->value == 0.0f) skip = true;
                Obj* obj = Resolve(&g_HandleTable[e->handle & 0xffff], e->handle);
                if (!e->Check(obj) && !skip) {
                    e->Set(0.0f);
                    break;
                }
            }
        }
        Bucket* b = buckets.first[i];
        b->list.PushBack(Ref(actor));
        ++buckets.first[i]->count;
        return;
    }
}
