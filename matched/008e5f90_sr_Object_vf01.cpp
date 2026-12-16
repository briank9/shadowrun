// STATUS: 16.3% stack frame, reserve inlining and register allocation differ across child and channel loops | improved from 16.3% by Resolve returns ((HandleEntry&)e).obj, the 00967180 fix (handle sweep)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <new>
#include <list>
struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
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
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
};
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, g_heap); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
struct InlineAlloc {
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    static __forceinline void* operator new[](unsigned n, AllocDesc& desc) {
        void* p = Mem_AllocWithTlsHeap(n, desc.heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
};
struct Key {
    unsigned lo, hi;
    bool operator!=(const Key& rhs) const { return lo != rhs.lo || hi != rhs.hi; }
};
extern Key g_none;
struct Object;
struct Type { bool IsA(void*); };
extern void* g_type;
struct Obj {
    int f0, id;
    Type* type;
    int pad;
    Key key;
    char p18[0x38];
    Key primary, secondary;
    char p60[0x1c0];
    Key root;
    void Attach(Object*); // 00883810
    void Restore(int); // 008c8010
};
struct Handle {
    unsigned id;
    __forceinline Obj* Get() const { return Resolve(&g_HandleTable[id & 0xffff], id); }
};
struct Ref : InlineAlloc {
    unsigned id;
    Ref(); // 008dbd50
    ~Ref(); // 008dbab0
    __forceinline Obj* Get() const { return Resolve(&g_HandleTable[id & 0xffff], id); }
    Ref& operator=(Obj*); // 0047c770
    __forceinline Ref& operator=(const Ref& r) { return *this = r.Get(); }
};
struct Channel : InlineAlloc {
    Ref a;
    bool flagA;
    int x;
    Ref b;
    bool flagB;
    int y;
    Channel();
    ~Channel();
    void Setup(Obj*, Obj*); // 0047cea0
    __forceinline Channel& operator=(const Channel& o) {
        a = o.a;
        flagA = o.flagA;
        x = o.x;
        b = o.b;
        flagB = o.flagB;
        y = o.y;
        return *this;
    }
};
struct Binding { void* slot; Obj* obj; };
struct Id {
    int id;
    Id(); // 00888dd0
    explicit Id(int i) : id(i) {}
    void Set(Obj* p) { if (p) id = p->id; else id = 0; }
};
struct Ids {
    int count, reserved;
    Array<Id> arr;
    __forceinline void AddFirst(Obj* p) {
        int i = count;
        int n = i + 1;
        if (n > reserved) reserved = n;
        if (n > arr.capacity) arr.ResizeKeep(reserved, count);
        count = n;
        arr.data[i].Set(p);
    }
    __forceinline void Add(Obj* p) {
        int i = count;
        int n = i + 1;
        if (n > reserved) reserved = n;
        if (n > arr.capacity) Resize(reserved, count);
        count = n;
        arr.data[i].Set(p);
    }
    __forceinline void Resize(int n, int keep) {
        if (n == arr.capacity) return;
        if (n > 0) {
            unsigned bytes = unsigned(n) * sizeof(Id);
            if (unsigned(n) > 0x3fffffff) bytes = ~0u;
            Id* dest = (Id*)Mem_AllocWithTlsHeap(bytes, g_allocDesc.heap);
            if (!dest) throw std::bad_alloc();
            for (int j = 0; j < n; ++j) new (&dest[j]) Id(0);
            if (arr.data) {
                int c = keep < arr.capacity ? keep : arr.capacity;
                while (c) { --c; dest[c] = arr.data[c]; }
                delete[] arr.data;
            }
            arr.data = dest;
        } else {
            delete[] arr.data;
            arr.data = 0;
        }
        arr.capacity = n;
    }
};
struct Record {
    char pad[0x98];
    float value;
    char p9c[0x38];
    Key* children;
    int count;
    char pdc[0x34];
    Key* resources;
    int size;
};
struct RecordRef { unsigned id; Record* Get(); };
struct Mode { char pad[0x20]; bool restore; };
extern Mode* g_mode;
struct Registry { void Add(Object*); };
extern Registry* g_registry;
struct Stream {
    virtual void a(); virtual void b(); virtual void c();
    virtual void d(); virtual void e(); virtual void f();
    virtual void Read(void*, int);
};
struct WS { wchar_t* data; bool IsBlank(); };
Stream* Stream_ReadWString(Stream*, WS*);
struct Context { char pad[12]; int errors; };
struct Table {
    int dummy;
    Table() {}
    unsigned Find(unsigned*, unsigned);
};
extern unsigned g_table;
extern void* g_childType;
Obj* Create(void*, const Key&, Context*, int, void*); // 0052ec30
Obj* Load(const Key&, Context*); // 0049d0f0
void __stdcall StoreValue(int, int, unsigned);
struct Value {
    unsigned key;
    bool enabled;
    int a, b, c;
    unsigned saved;
    __forceinline void Set(float v) {
        union { float f; unsigned u; } bits;
        bits.f = v;
        unsigned n = bits.u;
        if (enabled) StoreValue(b, c, n);
        else saved = (~key & n) | (~n & key);
    }
};
#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d()
struct List {
    struct Node { Node *next, *prev; int id; };
    int heap;
    Node* head;
    int count;
    Node* Buy(Node*, Node*, const int&); // 0046c7b0
    void Grow(int); // 0046c390
    __forceinline void push_back(const int& h) {
        Node* where = head;
        Node* node = Buy(where, where->prev, h);
        Grow(1);
        where->prev = node;
        node->prev->next = node;
    }
};
struct Object {
    V4(0); V4(1); V4(2); V4(3); V4(4); V4(5); V4(6); V4(7);
    V4(8); V4(9); V4(10); V4(11); V4(12); V4(13); V4(14); V4(15);
    V4(16); V4(17); V4(18); V4(19); V4(20); V4(21); V4(22);
    virtual void f0(); virtual void f1(); virtual void f2();
    virtual void Finish(Context*);
    char p04[0x18];
    RecordRef record;
    char p20[0x40];
    Handle owner;
    char p64[0x48];
    List children;
    char pb8[0x180];
    Handle anim;
    int p23c;
    Array<Ref> assets;
    Vec<Channel> channels;
    Vec<Binding> bindings;
    Ids ids;
    char slot[12];
    Value first, second;
    char p2b4[0x28];
    int state;
    char p2e0[0x48];
    WS name, other;
    char p330[8];
    bool hasRoot;
    void ReadBase(Stream*, unsigned, Context*);
    void vf01(Stream*, unsigned*, Context*);
};
#undef V4

// FUNCTION: 008e5f90
void Object::vf01(Stream* stream, unsigned* key, Context* ctx) {
    ReadBase(stream, Table().Find(key, g_table), ctx);
    if (ctx->errors > 0) return;

    float x, y;
    stream->Read(&x, 4);
    first.Set(x);
    stream->Read(&y, 4);
    second.Set(y);
    Stream_ReadWString(stream, &name);
    Stream_ReadWString(stream, &other);
    Record* r = record.Get();
    if (!g_mode->restore) {
        first.Set(r->value);
        second.Set(r->value);
        if (!name.IsBlank()) g_registry->Add(this);
    }
    for (int i = 0; i < r->count; ++i) {
        const Key& id = r->children[i];
        if (id != g_none) {
            Obj* child = Create(0, id, ctx, 4, g_childType);
            int handle;
            if (child) handle = child->id;
            else handle = 0;
            children.push_back(handle);
            child->Attach(this);
        }
    }
    state = 0;
    int n = r->size;
    assets.ResizeKeep(n, n);
    for (int i = 0; i < n; ++i) {
        const Key& id = r->resources[i];
        if (id != g_none)
            assets.data[i] = Load(id, ctx);
    }

    Key root = g_none;
    Obj* parent = owner.Get();
    if (parent && parent->type->IsA(g_type)) {
        root = parent->root;
        if (root != g_none) {
            hasRoot = true;
            bindings.SetCount(1);
            Obj* base = Load(root, ctx);
            bindings.arr.data[0].obj = base;
            bindings.arr.data[0].slot = slot;
            ids.AddFirst(base);
            if (base) {
                channels.SetCount(n + 2);
                Channel& firstChannel = channels.arr.data[0];
                firstChannel.a = base;
                firstChannel.b = base;
                for (int i = 0; i < n; ++i) {
                    Obj* asset = assets.data[i].Get();
                    Obj* secondary = Load(asset->secondary, ctx);
                    ids.Add(secondary);
                    if (asset->primary != base->key)
                        ids.Add(Load(asset->primary, ctx));
                    Channel& channel = channels.arr.data[i + 1];
                    channel.a = base;
                    channel.b = base;
                    channel.Setup(asset, secondary);
                }
            }
        }
    }
    Finish(ctx);
    if (g_mode->restore) {
        Obj* engine = anim.Get();
        if (engine) {
            int id;
            stream->Read(&id, 4);
            engine->Restore(id);
        }
    }
}
