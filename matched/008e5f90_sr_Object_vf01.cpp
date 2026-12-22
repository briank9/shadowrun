// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Objects] Loads an object from a stream: base data, child objects, its asset array and its animation channels.
#define _SECURE_SCL 0
#include <new>
#include <list>
struct Obj;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);   // 0x004665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();      // 0x00466680
struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
inline void* operator new[](unsigned int bytes, AllocDesc& d) {     // 0x004010e1
    void* p = Mem_AllocWithTlsHeap(bytes, d.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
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

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n, int keep) {
        if (n != capacity) {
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
    }
    __forceinline void Resize(int n) { Resize(n, n); }
    T& operator[](int i) { return data[i]; }
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n) { int& r = reserved; if (n > r) r = n; if (n > arr.capacity) arr.Resize(r, count); }
    __forceinline void SetCount(int n) { Reserve(n); count = n; }
    T& operator[](int i) { return arr.data[i]; }
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}
typedef unsigned __int64 Key;                         // resource key, compared as one 64-bit value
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
struct Ref {
    unsigned id;
    Ref(); // 008dbd50
    ~Ref(); // 008dbab0
    __forceinline Obj* Get() const { return Resolve(&g_HandleTable[id & 0xffff], id); }
    Ref& operator=(Obj*); // 0047c770
    __forceinline Ref& operator=(const Ref& r) { return *this = r.Get(); }
};
struct Channel {
    Ref a;
    bool flagA;
    int x;
    Ref b;
    bool flagB;
    int y;
    Channel();
    ~Channel();
    void Setup(Obj*, Obj*); // 0047cea0
    __forceinline void SetBase(Obj* o) { a = o; b = o; }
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
struct Binding {
    void* slot;
    Obj* obj;
    __forceinline void Set(void* s, Obj* o) { obj = o; slot = s; }
};
struct Id {
    int id;
    Id() : id(0) {}                                   // 0x00888dd0
    void Set(Obj* p) { if (p) id = p->id; else id = 0; }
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
struct ClassTable;
struct ClassKey {
    unsigned value;
    ClassKey(const ClassKey& key, const ClassTable* table);   // 0x0048dec0
};
extern const ClassTable* g_table;
extern void* g_childType;
Obj* Create(void*, const Key&, Context*, int, void*); // 0052ec30
Obj* Load(const Key&, Context*); // 0049d0f0
void __stdcall StoreValue(int, int, unsigned);
union FU { float f; unsigned u; };
__forceinline unsigned Bits(float f) { FU c; c.f = f; return c.u; }
__forceinline unsigned Encode(unsigned v, unsigned k) { return (~v & k) | (~k & v); }
struct Value {
    unsigned key;
    bool enabled;
    int a, b, c;
    unsigned saved;
    __forceinline void Set(float f) {
        if (enabled) StoreValue(b, c, Bits(f));
        else saved = Encode(Bits(f), key);
    }
};
#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d()
struct List : std::list<int, GameAlloc<int> > {
    void Add(Obj* p) { int id = p ? p->id : 0; push_back(id); }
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
    Vec<Id> ids;
    char slot[12];
    Value first, second;
    char p2b4[0x28];
    int state;
    char p2e0[0x48];
    WS name, other;
    char p330[8];
    bool hasRoot;
    void ReadBase(Stream*, const ClassKey&, Context*);
    void vf01(Stream*, const ClassKey&, Context*);
};
#undef V4

// FUNCTION: 008e5f90
// Reads the object's stream data, creates its child objects, loads its animation assets and,
// when the owner has a root resource, builds one animation channel per asset.
void Object::vf01(Stream* stream, const ClassKey& key, Context* ctx) {
    ReadBase(stream, ClassKey(key, g_table), ctx);
    if (ctx->errors > 0) return;

    Obj* base = 0;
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
            children.Add(child);
            child->Attach(this);
        }
    }
    state = 0;
    int n = r->size;
    assets.Resize(n);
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
            base = Load(root, ctx);
            bindings[0].Set(slot, base);
            int at = ids.count;
            ids.SetCount(at + 1);
            ids[at].Set(base);
        }
    }
    if (base) {
        channels.SetCount(n + 2);
        channels[0].SetBase(base);
        int k = 1;
        for (int i = 0; i < n; ++i, ++k) {
            Obj* asset = assets.data[i].Get();
            Obj* secondary = Load(asset->secondary, ctx);
            int at = ids.count;
            ids.SetCount(at + 1);
            ids[at].Set(secondary);
            ++at;
            const Key& primary = asset->primary;
            if (base->key != primary) {
                base = Load(primary, ctx);
                ids.SetCount(at + 1);
                ids[at].Set(base);
            }
            Channel& channel = channels[k];
            channel.a = base;
            channel.b = base;
            channels[k].Setup(asset, secondary);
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
