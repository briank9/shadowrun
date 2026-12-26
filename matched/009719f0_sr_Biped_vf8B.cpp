// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FILLER: one empty loop in Array::Resize (operand order of the element address); no natural form found in a search of about 390 variants of this function (copy loop, Resize, element copy)
#include <new>
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct WS {
    char* s;
    WS();
    ~WS();
    WS& operator=(const WS& o) {
        if (s) { long* h = (long*)(s-4); if (!InterlockedDecrement(h)) operator delete[](s-4); }
        s = o.s;
        if (s) InterlockedIncrement((long*)(s-4));
        return *this;
    }
};

template<typename T> struct Array {
    T* data;
    int size;
    __forceinline void Resize(int n,int keep) {
        if (n == size) return;
        if (n > 0) {
            T* copy = new (g_allocDesc) T[n];
            if (data) {
                int i = keep < size ? keep : size;
                while (i) {
                    --i;
                    copy[i] = data[i];
                }
                for (; i < 0; ++i) copy[i] = data[i];     // FILLER: never runs, emits nothing; makes both copy loops compute the element offset before the array base
                delete[] data;
            }
            data = copy;
        } else {
            delete[] data;
            data = 0;
        }
        size = n;
    }
    __forceinline void Resize(int n) { Resize(n,n); }
    T& operator[](int i) { return data[i]; }
    const T& operator[](int i) const { return data[i]; }
    int Count() const { return size; }
    __forceinline void Reset(int n) {
        if (n == size) return;
        if (n > 0) {
            if (data) delete[] data;
            size = n;
            data = new (g_allocDesc) T[n];
        } else {
            delete[] data;
            data = 0;
        }
    }
    __forceinline void Assign(const Array& src) {
        if (this == &src) return;
        int n = src.size;
        if (n > 0) {
            T* p = src.data;
            Reset(n);
            for (int i=0;i<size;++i) data[i] = p[i];
        } else if (data) {
            delete[] data;
            size = 0;
            data = 0;
        }
    }
    __forceinline void Clear(int n) {
        Reset(n);
        for (int i=0;i<size;++i) data[i] = 0;
    }
};

template<typename T> struct Vector {
    int used, reserve;
    Array<T> storage;
    __forceinline void Ensure(int n) {
        if (n > reserve) reserve = n;
        if (n > storage.size) storage.Resize(reserve,used);
    }
    __forceinline void SetCount(int n) { Ensure(n); used = n; }
    __forceinline T& Add() {
        int old = used;
        Ensure(old+1);
        used = old+1;
        return storage.data[old];
    }
};

struct Vec {
    float x,y,z;
    Vec() {}
    Vec(float x,float y,float z) : x(x),y(y),z(z) {}
    Vec(const Vec& v) : x(v.x),y(v.y),z(v.z) {}
    Vec& operator=(const Vec& v) { x=v.x; y=v.y; z=v.z; return *this; }
    float dot(const Vec& v) const { return x*v.x + y*v.y + z*v.z; }
};
struct __declspec(align(16)) Mat {
    Vec a,b,c,t;
    Mat() {}
    Mat(const Mat& m) : a(m.a),b(m.b),c(m.c),t(m.t) {}
    Mat& operator=(const Mat& m) { a=m.a; b=m.b; c=m.c; t=m.t; return *this; }
    __forceinline void Invert() { Mat t(*this); t.inverse(*this); }
    __forceinline void inverse(Mat& r) const {
        r.a.x = a.x; r.a.y = b.x; r.a.z = c.x;
        r.b.x = a.y; r.b.y = b.y; r.b.z = c.y;
        r.c.x = a.z; r.c.y = b.z; r.c.z = c.z;
        r.t.x = -t.x*a.x - t.y*a.y - t.z*a.z;
        r.t.y = -t.x*b.x - t.y*b.y - t.z*b.z;
        r.t.z = -t.x*c.x - t.y*c.y - t.z*c.z;

    }
};

struct __declspec(align(8)) HandleSlot { void* ptr; unsigned tag; };
extern HandleSlot g_HandleTable[];
template<typename T> struct Handle {
    unsigned id;
    __forceinline T* Get() const {
        volatile HandleSlot* p = g_HandleTable + (id & 0xffff);
        void* ptr = p->ptr;
        unsigned tag = p->tag;
        volatile HandleSlot v;
        v.ptr = ptr;
        unsigned h = id;
        v.tag = tag;
        unsigned __int64 a = v.tag, b = h;
        return a == b ? (T*)v.ptr : 0;
    }
    __forceinline T* Resolve() const {
        volatile HandleSlot* p = g_HandleTable + (id & 0xffff);
        void* ptr = p->ptr;
        unsigned tag = p->tag;
        volatile HandleSlot v;
        v.ptr = ptr;
        unsigned h = id;
        v.tag = tag;
        unsigned __int64 a = v.tag, b = h;
        return a == b ? (T*)const_cast<HandleSlot&>(v).ptr : 0;
    }
};

typedef unsigned char Byte;
struct Type { bool IsA(Type*); };
struct Obj { void* vtable; unsigned id; Type* type; };
struct Key { unsigned low,high; };
extern Key g_invalid;
extern Type *g_nodeType,*g_modelType;
struct Context;
struct EffectNode : Obj {
    char pad[0x220-12];
    Key asset;
    void Count(Byte*,Byte*,Byte*);
    void CopyRef(Byte*,Byte*,Array<WS>*,Array<EffectNode*>*,Array<Obj*>*);
    void Update();
};
struct Joint : Obj { void Attach(EffectNode*); };
struct Skeleton : Obj {
    char pad[0x238-12];
    Joint** joints;
    char pad2[0x258-0x23c];
    Mat* transforms;
};
struct NodeID {
    unsigned id;
    NodeID();
    NodeID& operator=(const NodeID& o) { id = o.id; return *this; }
    __forceinline NodeID& operator=(Obj* p) { if (p) id = p->id; else id = 0; return *this; }
};
struct AssetID {
    unsigned id;
    AssetID();
    AssetID& operator=(const AssetID& rhs) { id=rhs.id; return *this; }
    __forceinline AssetID& operator=(Obj* p) { if (p) id = p->id; else id = 0; return *this; }
};
struct Ref49b540 {
    unsigned id;
    Ref49b540& operator=(const Ref49b540&);
    Ref49b540& operator=(Obj*);
};
struct AssetLink { Ref49b540 handle; unsigned char enabled; unsigned value; };
struct AssetBinding {
    AssetLink current, previous;
    AssetBinding& operator=(const AssetBinding& o) {
        current.handle = o.current.handle;
        current.enabled = o.current.enabled;
        current.value = o.current.value;
        previous.handle = o.previous.handle;
        previous.enabled = o.previous.enabled;
        previous.value = o.previous.value;
        return *this;
    }
    AssetBinding();
    ~AssetBinding();
};
struct AssetMapping { void* key; Obj* value; };
void* __stdcall Mem_AllocWithTlsHeap(unsigned size,void* heap);
struct Manager {
    char data[0x3c];
    Manager(Vector<AssetMapping>&);
    static void* operator new(unsigned bytes) {
        void* p = Mem_AllocWithTlsHeap(bytes,g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void*);
};
Obj* __cdecl Resource_LoadAndPublish(const Key&, Context*);

struct Config {
    char pad0[0xc4 - 0x0];
    int root;  // +0xc4
    char padc8[0xcc - 0xc8];
    int auxiliary, primary;  // +0xcc
    char padd4[0x7e8 - 0xd4];
    Array<int> parts;  // +0x7e8
    char pad7f0[0x8c8 - 0x7f0];
    int nodeA,nodeB,nodeC,nodeD;  // +0x8c8
    char pad8d8[0x8e8 - 0x8d8];
    int nodeE,nodeF,nodeG,nodeH;  // +0x8e8
    char pad8f8[0x8fc - 0x8f8];
    int extraA;  // +0x8fc
    char pad900[0x904 - 0x900];
    int body;  // +0x904
    char pad908[0x90c - 0x908];
    int base, left, leftBase, leftEnd, right, rightBase, rightEnd, slotA;  // +0x90c
    char pad92c[0x930 - 0x92c];
    int slotB;  // +0x930
    char pad934[0x93c - 0x934];
    int slotC, slotD;  // +0x93c
    char pad944[0x94c - 0x944];
    int joints[6];  // +0x94c
    int upper, upperEnd, lower, lowerEnd;  // +0x964
    char pad974[0x97c - 0x974];
    int attach, extraB, optional;  // +0x97c
    Array<int> slots;  // +0x988
};

namespace sr {
struct Biped {
    char pad0[0x1c - 0x0];
    Handle<Config> config;  // +0x1c
    char pad20[0x158 - 0x20];
    Skeleton** skeletons;  // +0x158
    int nodeCount;
    EffectNode** nodes;  // +0x15c
    char pad164[0x170 - 0x164];
    int root;  // +0x170
    char pad174[0x1c0 - 0x174];
    Mat inverseRoot;  // +0x1c0
    char pad1f0[0x23c - 0x1f0];
    Manager* manager;  // +0x23c
    char pad240[0x258 - 0x240];
    Vector<AssetMapping> mappings;  // +0x258
    Vector<AssetID> assets;  // +0x268
    char pad278[0x338 - 0x278];
    bool loadAssets;  // +0x338
    char pad339[0x3a4 - 0x339];
    NodeID skeletonID;  // +0x3a4
    int primary;  // +0x3a8
    char pad3ac[0x4dc - 0x3ac];
    int body;  // +0x4dc
    char pad4e0[0x4e4 - 0x4e0];
    NodeID nodeG,nodeH,attach,extraB,optional,extraA,nodeA,nodeB;  // +0x4e4
    Array<NodeID> slots;  // +0x504
    int base;  // +0x50c
    char pad510[0x518 - 0x510];
    int leftBase,leftEnd,left,slotA,slotB;  // +0x518
    int rightBase,rightEnd,right;  // +0x52c
    char pad538[0x540 - 0x538];
    Mat leftMat,rightMat,upperMat,lowerMat;  // +0x540
    Array<int> parts;  // +0x600
    char pad608[0x620 - 0x608];
    NodeID nodeD,nodeC;  // +0x620
    int auxiliary,slotC,upper,upperEnd,slotD,lower,lowerEnd;  // +0x628
    int joints[6];  // +0x644
    char pad65c[0x780 - 0x65c];
    Array<Byte> nodeFlags;  // +0x780
    Array<Byte> itemFlags;  // +0x788
    Handle<EffectNode> rootNode;  // +0x790
    Array<WS> names;  // +0x794
    Array<EffectNode*> tree;  // +0x79c
    Array<Obj*> items;  // +0x7a4
    char pad7ac[0x7b0 - 0x7ac];
    Key extraKey;  // +0x7b0
    Key baseKey;  // +0x7b8
    char pad7c0[0x7d8 - 0x7c0];
    Vector<AssetBinding> bindings;  // +0x7d8
    Vector<AssetMapping> extra;  // +0x7e8
    Manager* extraManager;  // +0x7f8
    char pad7fc[0xe70 - 0x7fc];
    NodeID nodeE,nodeF;  // +0xe70

    __forceinline EffectNode* At(const int& i) { int offset = nodeCount; return nodes[i - offset]; }
    Handle<Obj>* GetCurrentPtr();
    void Finish(Context*, int, Obj*);
    void vf8B(Context*);
};

// FUNCTION: 009719f0
// DOES: [Animation] Sets a biped up from its skeleton and config: caches bone slots and node handles, the inverse root pose and limb matrices, collects the attached effect tree, and queues the asset loads and bindings for it.
// NAME: Biped::vf8B (virtual, skeleton/config setup)
void Biped::vf8B(Context* ctx) {
    Config* c = config.Get();
    nodeB = At(c->nodeB);
    nodeA = At(c->nodeA);
    nodeD = At(c->nodeD);
    nodeC = At(c->nodeC);
    attach = At(c->attach);
    if (c->optional >= 0) optional = At(c->optional);

    slots.Resize(c->slots.Count());
    for (int i=0;i<c->slots.Count();++i) {
        int k = c->slots[i];
        if (k >= 0) slots[i] = At(k);
    }
    nodeE = At(c->nodeE);
    nodeF = At(c->nodeF);
    nodeG = At(c->nodeG);
    nodeH = At(c->nodeH);
    parts.Assign(c->parts);

    primary = 0;
    auxiliary = 0;
    root = 0;
    left = 0;
    leftBase = 0;
    leftEnd = 0;
    right = 0;
    rightBase = 0;
    rightEnd = 0;
    slotC = 0;
    upper = 0;
    upperEnd = 0;
    slotD = 0;
    lower = 0;
    lowerEnd = 0;
    joints[0] = 0;
    joints[1] = 0;
    joints[2] = 0;
    joints[3] = 0;
    joints[4] = 0;
    joints[5] = 0;
    Skeleton* skeleton = *skeletons;
    skeletonID = skeleton;
    primary = c->primary;
    auxiliary = c->auxiliary;
    root = c->root;
    Mat transform(skeleton->transforms[root]);
    transform.Invert();
    inverseRoot = transform;

    if (c->body > 0) body = c->body;
    base = c->base;
    if (c->left > 0) {
        left = c->left;
        if (c->leftBase > 0) {
            leftBase = c->leftBase;
            leftMat = skeleton->transforms[leftBase];
            leftEnd = c->leftEnd;
        }
    }
    if (c->right > 0) {
        right = c->right;
        if (c->rightBase > 0) {
            rightBase = c->rightBase;
            rightMat = skeleton->transforms[rightBase];
            rightEnd = c->rightEnd;
        }
    }
    slotA = c->slotA;
    slotB = c->slotB;
    slotC = c->slotC;
    if (c->upper > 0) {
        upper = c->upper;
        upperMat = skeleton->transforms[upper];
        upperEnd = c->upperEnd;
    }
    slotD = c->slotD;
    if (c->lower > 0) {
        lower = c->lower;
        lowerMat = skeleton->transforms[lower];
        lowerEnd = c->lowerEnd;
    }
    joints[0] = c->joints[0];
    joints[1] = c->joints[1];
    joints[2] = c->joints[2];
    joints[3] = c->joints[3];
    joints[4] = c->joints[4];
    joints[5] = c->joints[5];

    EffectNode* n = rootNode.Resolve();
    if (n && n->type->IsA(g_nodeType)) {
        Byte count=0, itemCount=0, indexed=0;
        n->Count(&count,&itemCount,&indexed);
        names.Resize(count);
        tree.Resize(count);
        items.Resize(itemCount);
        Byte nextNode=0,nextItem=0;
        n->CopyRef(&nextNode,&nextItem,&names,&tree,&items);
        n->Update();
        nodeFlags.Clear(names.size);
        itemFlags.Clear(items.size);
        extraA = items.data[c->extraA - tree.Count()];
        extraB = items.data[c->extraB - tree.Count()];
        Joint* joint = skeleton->joints[primary];
        joint->Attach(n);
    }
    extraManager = 0;
    if (loadAssets) {
        Key key = g_invalid;
        if (n && n->type->IsA(g_modelType)) {
            key = n->asset;
            if (key.low != g_invalid.low || key.high != g_invalid.high) {
                extra.Ensure(1);
                extra.used = 1;
                Obj* obj = Resource_LoadAndPublish(key,ctx);
                AssetMapping& m = extra.storage.data[0];
                m.value = obj;
                m.key = &extraKey;
                { int at = assets.used; assets.SetCount(at + 1); assets.storage.data[at] = obj; }
                bindings.SetCount(1);
                AssetBinding& b = bindings.storage.data[0];
                AssetLink& current = b.current; current.handle = obj; AssetLink& previous = b.previous; previous.handle = obj;
                extraManager = ::new Manager(extra);
            }
        }
        if (mappings.used > 0) mappings.storage.data[0].key = &baseKey;
        if (!manager) manager = new Manager(mappings);
    }
    Handle<Obj>* slot = GetCurrentPtr();
    Obj* object = 0;
    if (slot) object = slot->Get();
    Finish(ctx,0,object);
}
}
