// STATUS: 83.5%, 58 wrong rows (before 89.5% and 61, with a wrong item size); items are now 20 bytes as in the original and in the matched 00723f60. Left: the loop index has its own stack slot in the original while the work array stays in esi; eax/ecx swapped in the second loop
// DOES: [Core] Processes all queued items of an object manager in batches: items that depend on another item wait until that one is done, and the work queue is drained between batches.
// NAME: ObjectManager::ProcessItems
// Object manager processes ready items in batches, draining the queue between batches.
extern "C" void* __cdecl memset(void*, int, unsigned);
extern "C" __declspec(dllimport) void __cdecl qsort(void*, unsigned, unsigned, int (__cdecl*)(const void*, const void*));

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned bytes, AllocDesc&);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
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
};

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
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

struct Item { int pad0; Obj* obj; int pad8[3]; };
struct Record { Item* item; int priority; Item* dependency; };
int __cdecl Cmp_RecordByKeyThenId(const void*, const void*);

struct Scratch {
    int count, max;
    Array<Record> records;
    __forceinline void Resize(int n) {
        if (n > max) max = n;
        if (n > records.capacity)
            records.ResizeKeep(max, count);
        count = n;
    }
};
static Scratch* g_scratch; // 0x1279078
void SetScratch(Scratch* s) { g_scratch = s; }

#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
struct Obj {
    V16(0) V16(1) V4(2) V4(3) V4(4) virtual void v44();
    virtual void Process(Item*, int, int);
    char pad4[0x24];
    unsigned flags;
    char pad2c[0x40];
    unsigned handle, id;
    bool IsSkipped() const { return (flags >> 3) & 1; }
};

struct Color {
    float r, g, b, a;
    Color(float x, float y, float z, float w) : r(x), g(y), b(z), a(w) {}
};
typedef void (__cdecl *Callback)(void*);
void __cdecl ProcessItem(void*);
void __cdecl Finish(void*);
struct Queue {
    void PushEventPair(Callback, void*);
    void WaitUntilDrained(int, unsigned, const Color&);
};
struct Root { int pad[7]; Queue* queue; };
struct Manager { V16(0) V16(1) V16(2) V16(3) V16(4) virtual void OnComplete(); };
struct Finalizer { V4(0) V4(1) virtual void v8(); virtual void OnComplete(); };
struct Listener { V16(0) V4(1) virtual void OnComplete(); };
struct Clock { char pad[0x30]; double time; };
extern Root* g_root;           // 0x1279050
extern Manager* g_manager;     // 0x12790c4
extern Finalizer* g_finalizer; // 0x12799ac
extern Listener* g_listener;   // 0x127905c
extern Clock* g_clock;         // 0x126deec
extern unsigned g_base;        // 0x10f1e94

struct Mgr {
    V16(0) V4(1) V4(2) virtual void v24();
    virtual void OnComplete(double time);
    bool useQueue;
    char pad5[0xcd - 5];
    bool busy;
    char padce[0xfc - 0xce];
    int count, max;
    Item* items;
    void ProcessItems();
};

// FUNCTION: 004ebc10
void Mgr::ProcessItems()
{
    Queue* q = g_root->queue;
    int n = count;
    int ready = 0;
    g_scratch->Resize(n);
    if (n > 0) {
        memset(g_scratch->records.data, 0, n * sizeof(Record));
        int last = n - 1;
        for (int i = 0; i < n; ++i) {
            Item* item = &items[i];
            Obj* obj = item->obj;
            Obj* owner = Resolve(&g_HandleTable[obj->handle & 0xffff], obj->handle);
            Record* rec = &g_scratch->records.data[last];
            unsigned index;
            const unsigned& pos = index;
            if (owner && (index = owner->id - g_base) < (unsigned)n) {
                rec->dependency = &items[pos];
                --last;
            } else {
                rec = &g_scratch->records.data[ready++];
            }
            rec->item = item;
            rec->priority = obj->flags & 0x07000000;
        }
    }
    busy = true;
    int start = 0;
    for (;;) {
        for (int i = start; i < ready; ++i) {
            Record& rec = g_scratch->records.data[i];
            Item* item = rec.item;
            if (rec.priority > 0 && !item->obj->IsSkipped()) {
                if (useQueue) q->PushEventPair(ProcessItem, item);
                else item->obj->Process(item, 0, -33);
                for (int j = ready; j < n; ++j) {
                    Record& other = g_scratch->records.data[j];
                    if (other.dependency == item) other.dependency = 0;
                }
            }
        }
        if (ready >= n) break;
        qsort(&g_scratch->records.data[ready], n - ready, sizeof(Record), Cmp_RecordByKeyThenId);
        start = ready;
        while (ready < n && !g_scratch->records.data[ready].dependency)
            ++ready;
        if (ready == start) ++ready;
        q->WaitUntilDrained(0, -1, Color(0, 0.75f, 0.75f, 1));
    }
    q->WaitUntilDrained(0, -1, Color(0, 0.5f, 0.5f, 1));
    g_base += n;
    q->PushEventPair(Finish, g_finalizer);
    g_manager->OnComplete();
    g_finalizer->OnComplete();
    busy = false;
    if (g_listener) g_listener->OnComplete();
    OnComplete(g_clock->time);
}
