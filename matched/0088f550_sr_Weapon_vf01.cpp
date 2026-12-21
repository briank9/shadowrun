// STATUS: 67.6% stack slot layout (frame 4 short, byte locals packed differently) and model-2 ebx/ebp choice for child vs zero; real size 4344, listed 4337.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
template<class T> inline T J_(T x) { return x ? x : x; }

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  WS& operator=(const WS& o) { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } } };
template<class T> struct Array {
    T* data;
    int capacity;
    ~Array() { if (data) delete[] data; }
    Array() : data(0), capacity(0) {}
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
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

    T& operator[](int index) const { return data[index]; }
};
struct Key {
    int value;
    Key(const Key&, void*); // 0x48dec0
};
extern void* g_table;
struct Context { char pad[12]; int errors; };
struct ResourceId {
    unsigned __int64 value;
    bool Valid() const { return value != 0; }
    bool operator!=(const ResourceId& o) const { return value != o.value; }
};
extern ResourceId g_none;
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void Seek(int);
    virtual void v4(); virtual void v5();
    virtual void Read(void*, int);
    int version;
};
__forceinline void Open(Stream* stream) { stream->Seek(0); }
struct Resource : Stream {
    void* data[12];
    Resource(const ResourceId&, int, int); // 0x489c90
    ~Resource(); // 0x489820
};
struct ClassInfo { bool IsA(ClassInfo*); }; // 0x488ca0
extern ClassInfo *g_nodeType, *g_rootType, *g_objectType;
struct Matrix {
    float m[12];
    Matrix& operator=(const Matrix&); // 0x514b80
};
struct Node {
    int pad;
    unsigned id;
    ClassInfo* type;
    char padC[0x84 - 0xc];
    unsigned flags;
    char pad88[0xc0 - 0x88];
    Matrix transform;
    char padF0[0x220 - 0xf0];
    ResourceId asset;
    char pad228[0x23c - 0x228];
    int count;
    char pad240[0x20];
    Matrix* matrices;
    void ResizeDualArrays(); // 0x516960
    void AddFirst(Node*); // 0x5115c0
    void AddSecond(Node*); // 0x5115e0
    void CountNodes(unsigned char*, unsigned char*, unsigned char*); // 0x5182a0
    void CopyRef(unsigned char*, unsigned char*, Array<WS>*, Array<Node*>*, Array<Node*>*); // 0x518d30
};
struct RootRef { unsigned h; Node* Get(); }; // 0x4ce200
struct Ref {
    unsigned value;
    void Set(Node* node) {
        if (node) value = node->id;
        else value = 0;
    }
};
struct Entry { Node* obj; unsigned tag; };
extern Entry g_HandleTable[];
__forceinline void ResolveTo(const unsigned& h, Node*& r) {
    volatile Entry* q = &g_HandleTable[h & 0xffff];
    Node* obj = q->obj;
    unsigned tag = q->tag;
    volatile Entry e;
    e.obj = obj;
    unsigned key = h;
    e.tag = tag;
    unsigned __int64 a = e.tag, b = key;
    if (a == b) r = e.obj;
}
__forceinline Node* Resolve(const unsigned& h) {
    volatile Entry* q = &g_HandleTable[h & 0xffff];
    Node* obj = q->obj;
    unsigned tag = q->tag;
    volatile Entry e;
    e.obj = obj;
    unsigned key = h;
    e.tag = tag;
    unsigned __int64 a = e.tag, b = key;
    Node* r = 0;
    if (a == b) r = e.obj;
    return r;
}
Node* Serial_CreateObjectFromClass(Stream*, Context*, int, ClassInfo*); // 0x46dfc0
Node* Resource_LoadAndPublish(const ResourceId&, Context*); // 0x49d0f0
void ReadWString(Stream*, WS&); // 0x490460
struct Link { int pad[3]; void Assign(Node*); }; // 0x47c770
struct LinkPair { Link links[2]; };

struct Model {
    char pad[0x370];
    float value370;
    char pad374[0x398 - 0x374];
    ResourceId event;
    char pad3a0[0x100];
    ResourceId second, first;
    char pad4b0[0x20];
    unsigned char flag;
    char pad4d1[0x4e4 - 0x4d1];
    float value4e4;
    char pad4e8[0x50c - 0x4e8];
    int rootNode, firstNode, secondNode;
    char pad518[0x80];
    int base[5];
    char pad5ac[0x10];
    int firstItems[4];
    char pad5cc[0x10];
    int secondItems[5];
};
struct ModelRef { unsigned h; Model* Get(); }; // 0x77d080
struct Game { char pad[0x20]; bool loading; };
extern Game* g_game;
extern void* g_orderHeap;
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
void __cdecl Callback(); // 0x863450

namespace sr {
struct Weapon;
struct Loaded : Node { void SetOwner(Weapon*); }; // 0x8632b0
struct OrderFormAmmo {
    virtual ~OrderFormAmmo();
    virtual void v1(); virtual void v2(); virtual void Post();
    char pad4[0x6c];
    static __forceinline void* operator new(unsigned n) {
        void* p = Mem_AllocWithTlsHeap(n, g_orderHeap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    OrderFormAmmo(const ResourceId&, void*, int, int, int, int, void (__cdecl*)()) throw(); // 0x8633f0
    void Link(Weapon*); // 0x863430
};

struct Object {
    char pad[0x1c];
    ModelRef model;
    char pad20[0x40];
    RootRef root;
    char pad64[0x158 - 0x64];
    Array<Node*> nodes, items;
    char pad168[0x248 - 0x168];
    int linkCount;
    int reserved;
    LinkPair* links;
    char pad254[0x350 - 0x254];
    void vf01(Stream*, const Key&, Context*); // 0x8e5f90
};

struct Weapon : Object {
    WS name;
    bool loaded;
    char pad355[0x360 - 0x355];
    Ref refs[14];
    char pad398[0x3c0 - 0x398];
    unsigned flags;
    Array<WS> namesA;
    Array<Node*> nodesA, itemsA;
    Array<WS> namesB;
    Array<Node*> nodesB, itemsB;
    Ref first, second, assetA, assetB;
    char pad404[0x24];
    unsigned char flag;
    char pad429[7];
    int field430;
    char pad434[12];
    ResourceId kind;
    Ref owner;
    char pad44c[12];
    float value458;
    char pad45c[0x4e0 - 0x45c];
    int count;
    Array<Matrix> transforms;
    int countA;
    Array<Matrix> transformsA;
    int countB;
    Array<Matrix> transformsB;
    char pad504[12];
    float value510;
    char pad514[0x40];
    Ref nodeRefs[3];
    void vf01(Stream*, const Key&, Context*);
};

// FUNCTION: 0088f550
void Weapon::vf01(Stream* stream, const Key& key, Context* ctx) {
    Object::vf01(stream, Key(key, g_table), ctx);
    if (ctx->errors > 0) return;

    Model* config = model.Get();
    count = 0;
    Node* parent = root.Get();
    if (parent) {
        flags = parent->flags & 0x18;
        if (parent->type->IsA(g_nodeType)) {
            parent->flags |= 4;
            parent->ResizeDualArrays();
            count = parent->count;
            transforms.Resize(count);
            transforms[0] = parent->transform;
            for (int i = 1; i < count; ++i)
                transforms[i] = parent->matrices[i];
            if (config->base[1] >= 0) refs[0].Set(items[config->base[1] - nodes.capacity]);
            if (config->base[0] >= 0) refs[1].Set(items[config->base[0] - nodes.capacity]);
            if (config->base[2] >= 0) refs[2].Set(items[config->base[2] - nodes.capacity]);
            if (config->base[3] >= 0) refs[3].Set(items[config->base[3] - nodes.capacity]);
            if (config->rootNode >= 0) nodeRefs[0].Set(nodes[config->rootNode]);
            if (config->base[4] >= 0) refs[4].Set(items[config->base[4] - nodes.capacity]);
        }
    }
    first.value = 0;
    second.value = 0;
    if (parent->type->IsA(g_rootType)) {
        if (config->first.Valid()) {
            Resource res(config->first, 1, 1);
            Open(&res);
            res.version = -20;
            Node* child = Serial_CreateObjectFromClass(&res, ctx, 4, g_nodeType);
            first.Set(child);
            child->flags |= 0x400;
            parent->AddFirst(child);
            ResourceId id = child->asset;
            assetA.Set(Resource_LoadAndPublish(id, ctx));

            unsigned char n = 0, m = 0, other = 0;
            child->CountNodes(&n, &m, &other);
            namesA.Resize(n);
            nodesA.Resize(n);
            itemsA.Resize(m);
            unsigned char ni = 0, mi = 0;
            // Reload the saved pointer after array allocation and inside the matrix loop.
            child = static_cast<Node* volatile&>(child);
            child->CopyRef(&ni, &mi, &namesA, &nodesA, &itemsA);
            child->ResizeDualArrays();
            countA = J_(child->count);
            transformsA.Resize(count);
            transformsA[0] = child->transform;
            for (int i = 1; i < count; ++i)
                transformsA[i] = static_cast<Node* volatile&>(child)->matrices[i];
            if (config->firstItems[1] >= 0) refs[5].Set(itemsA[config->firstItems[1] - nodesA.capacity]);
            if (config->firstItems[0] >= 0) refs[6].Set(itemsA[config->firstItems[0] - nodesA.capacity]);
            if (config->firstItems[2] >= 0) refs[7].Set(itemsA[config->firstItems[2] - nodesA.capacity]);
            if (config->firstItems[3] >= 0) refs[8].Set(itemsA[config->firstItems[3] - nodesA.capacity]);
            if (config->firstNode >= 0) nodeRefs[2].Set(nodesA[config->firstNode]);
        }
        if (config->second.Valid()) {
            Resource res(config->second, 1, 1);
            Node* linked = 0;
            Open(&res);
            res.version = -20;
            Node* child = Serial_CreateObjectFromClass(&res, ctx, 4, g_nodeType);
            second.Set(child);
            parent->AddSecond(child);
            ResourceId id = child->asset;
            assetB.Set(Resource_LoadAndPublish(id, ctx));
            ResolveTo(assetB.value, linked);
            Link* pair = links[linkCount - 1].links;
            pair->Assign(linked);
            ++pair;
            pair->Assign(linked);

            unsigned char n = 0, m = 0, other = 0;
            child->CountNodes(&n, &m, &other);
            namesB.Resize(n);
            nodesB.Resize(n);
            itemsB.Resize(m);
            unsigned char ni = 0, mi = 0;
            static_cast<Node* volatile&>(child)->CopyRef(&ni, &mi, &namesB, &nodesB, &itemsB);
            child->ResizeDualArrays();
            countB = J_(child->count);
            transformsB.Resize(count);
            transformsB[0] = child->transform;
            for (int i = 1; i < count; ++i)
                transformsB[i] = child->matrices[i];
            if (config->secondItems[1] >= 0) refs[9].Set(itemsB[config->secondItems[1] - nodesB.capacity]);
            if (config->secondItems[0] >= 0) refs[10].Set(itemsB[config->secondItems[0] - nodesB.capacity]);
            if (config->secondItems[2] >= 0) refs[11].Set(itemsB[config->secondItems[2] - nodesB.capacity]);
            if (config->secondItems[3] >= 0) refs[12].Set(itemsB[config->secondItems[3] - nodesB.capacity]);
            if (config->secondNode >= 0) nodeRefs[1].Set(nodesB[config->secondNode]);
            if (config->secondItems[4] >= 0) refs[13].Set(itemsB[config->secondItems[4] - nodesB.capacity]);
        }
    }

    loaded = false;
    if (g_game->loading) {
        owner.value = 0;
        ReadWString(stream, name);
        stream->Read(&field430, 4);
        bool present;
        stream->Read(&present, 1);
        if (present) {
            int version;
            stream->Read(&version, 4);
            Loaded* obj = static_cast<Loaded*>(Serial_CreateObjectFromClass(stream, ctx, version, g_objectType));
            obj->SetOwner(this);
            owner.Set(obj);
        }
        loaded = true;
    } else if (config->event != g_none) {
        OrderFormAmmo* order = new OrderFormAmmo(config->event, &kind, 4, 0, 0, 0, Callback);
        order->Link(this);
        order->Post();
        delete order;
    }
    value510 = config->value4e4;
    value458 = config->value370;
    flag = config->flag;
}
}
