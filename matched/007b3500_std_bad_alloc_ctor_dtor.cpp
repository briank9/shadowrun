// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Objects] Picks one of a biped's weighted variants at random and applies its key pairs and node offsets to the model.
#include <new>

struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* __stdcall Mem_AllocWithTlsHeap(unsigned bytes, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
__forceinline void* operator new[](unsigned bytes, AllocDesc& desc) {
    void* p = Mem_AllocWithTlsHeap(bytes, desc.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

int Rand_NextWord();
extern const float g_randScale;
struct __declspec(align(8)) HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

template<class T> struct Handle {
    unsigned key;
    __forceinline T* Get() const {
        volatile HandleEntry* p = &g_HandleTable[key & 0xffff];
        void* o = p->obj;
        unsigned t = p->tag;
        volatile HandleEntry e;
        e.obj = o;
        unsigned h = key;
        e.tag = t;
        unsigned __int64 a = e.tag;
        unsigned __int64 b = h;
        if (a == b) return (T*)((HandleEntry&)e).obj;
        return 0;
    }
};

struct VariantKey;
extern const VariantKey g_empty;
struct VariantKey {
    int a, b;
    VariantKey();
    void Set(const VariantKey& o) { a = o.a; b = o.b; }
    bool IsNull() const volatile { return a == g_empty.a && b == g_empty.b; }
    __forceinline bool operator!=(const VariantKey& other) const { return a != other.a || b != other.b; }
};

template<class T> struct Array {
    T* data;
    int capacity;
    Array(int n);
    ~Array() { if (data) delete[] data; }
    __forceinline void Resize(const int& n) { ResizeKeep(n, n); }
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (0 < n) {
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

struct Vec3 {
    float x, y, z;
    void operator+=(const Vec3& v) { x += v.x; y += v.y; z += v.z; }
};
struct __declspec(align(16)) Mat3x4 {
    float basis[9];
    Vec3 translation;
    Mat3x4& operator=(const Mat3x4&);
};
struct Node {
    char pad[0xf0];
    Mat3x4 transform;
    void SetTransform(const Mat3x4&);
};
struct PairList { int count, reserved; VariantKey* pairs; int capacity; int* ids; int limit; };
struct Variant {
    unsigned reserved, id;
    int pad[2];
    VariantKey key;
    PairList pairs;
    Vec3 offsets[2];
};
struct WeightedVariant { float weight; Handle<Variant> variant; };
struct WeightedPair { float weight; int pad; VariantKey key; };
template<class T> struct Choices {
    T* data;
    int count;
    const T& operator[](int i) const { return data[i]; }
    __forceinline int Pick() const {
        float r = (float)(Rand_NextWord() & 0xffffff) * g_randScale;
        for (int i = 0; i < count; i++) {
            r -= data[i].weight;
            if (r < 0.0f) return i;
        }
        return -1;
    }
};

struct Definition {
    char pad[0x778];
    VariantKey key131, key132;
    char pad788[0x86c - 0x788];
    Choices<WeightedVariant> variants;
    Choices<WeightedPair>* groups;
    int groupCount;
    char pad87c[0x974 - 0x87c];
    int firstNode, secondNode;
    int NumGroups() const { return groupCount; } Choices<WeightedPair>& Group(int i) const { return groups[i]; }
};
struct Type { bool IsAncestorOf(Type*); };
extern Type* g_modelType;
struct Model {
    int pad4;
    Type* type;
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void SetPairs(const Array<VariantKey>&);
    void Cache_SetPairReleaseOld(const VariantKey&);
    void CopyFrom(const PairList&);
    void List_AddPairUnique(int, const VariantKey&);
};

struct Biped {
    char pad[0x1c];
    Handle<Definition> definition;
    char pad20[0x60 - 0x20];
    Handle<Model> model;
    char pad64[0x158 - 0x64];
    Node** nodes;
    char pad15c[0xfa4 - 0x15c];
    unsigned variantId;
    void SelectVariant(int);
};

// FUNCTION: 007b3500
void Biped::SelectVariant(int) {
    Definition* def = definition.Get();
    Model* m = model.Get();
    if (m && m->type->IsAncestorOf(g_modelType)) {
        const Choices<WeightedVariant>& choices = def->variants;
        int choice = choices.Pick();
        if (choice >= 0) {
            const WeightedVariant& picked = choices[choice];
            Variant* v = picked.variant.Get();
            if (v) {
                variantId = v->id;
                if (v->key != g_empty) m->Cache_SetPairReleaseOld(v->key);
                m->CopyFrom(v->pairs);
                if (def->firstNode >= 0) {
                    Node* n = nodes[def->firstNode];
                    Mat3x4 t;
                    t = n->transform;
                    t.translation += v->offsets[0];
                    n->SetTransform(t);
                }
                if (def->secondNode >= 0) {
                    Node* n = nodes[def->secondNode];
                    Mat3x4 t;
                    t = n->transform;
                    t.translation.x += v->offsets[1].x;
                    t.translation.y += v->offsets[1].y;
                    t.translation.z += v->offsets[1].z;
                    n->SetTransform(t);
                }
            }
        }
        Array<VariantKey> pairs(def->NumGroups());
        int used = 0;
        for (int i = 0; i < def->NumGroups(); i++) {
            Choices<WeightedPair>& group = def->groups[i];
            int index = group.Pick();
            if (index >= 0) {
                VariantKey key = group[index].key;
                if (key != g_empty) pairs.data[used++].Set(key);
            }
        }
        if (used > 0) {
            pairs.ResizeKeep(used, used);
            m->SetPairs(pairs);
        }
        if (!def->key132.IsNull()) m->List_AddPairUnique(0x132, def->key132);
        if (!def->key131.IsNull()) m->List_AddPairUnique(0x131, def->key131);
    }
}
