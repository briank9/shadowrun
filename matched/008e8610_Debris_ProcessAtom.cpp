// STATUS: MATCH
// DOES: [Map] Sorts a piece of debris into the group of pieces that use the same resource.
// NAME: Debris_AddAtomToGroup
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void*, unsigned, const void*, unsigned);
struct AllocDesc { int value; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned, AllocDesc&);
void __stdcall Mem_FreeOrRelease(void*, void*);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Tree { bool IsAncestorOf(Tree*); };
extern Tree *g_atomListType, *g_primitiveType;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
struct Atom { int vptr; unsigned handle; Tree* type; long refs; void Destroy(); };
struct HandleEntry { Atom* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Atom* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Atom* obj = q->obj;
    unsigned tag = q->tag;
    unsigned value = h;
    volatile HandleEntry e;
    e.obj = obj;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = value;
    if (a == b) return e.obj;
    return 0;
}
template<class T> struct Ref {
    unsigned h;
    Ref() : h(0) {}
    Ref(T* o) {
        h = o ? o->handle : 0;
        if (o) InterlockedIncrement(&o->refs);
    }
    __declspec(noinline) void Release() { // 0x402cf0
        T* obj = Get();
        if (obj && !InterlockedDecrement(&obj->refs)) obj->Destroy();
    }
    ~Ref() { Release(); }
    void AssignAtom(Atom*);
    __declspec(noinline) void Assign(const Ref& other) { // 0x49b540
        AssignAtom(other.Get());
    }
    Ref& operator=(const Ref& o) { Assign(o); return *this; }
    T* Get() const { return static_cast<T*>(Resolve(&g_HandleTable[h & 0xffff], h)); }
};

template<class T> struct Array {
    T* data;
    int count;
    T& operator[](int i) { return data[i]; }
    __forceinline void Append(const T& v) { int n = count; Resize(n + 1); data[n] = v; }
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == count) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < count ? keep : count;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        count = n;
    }
};

struct Mat3x4 { float m[12]; Mat3x4& operator=(const Mat3x4&); };
struct Vec4 {
    float x, y, z, w;
    Vec4& operator=(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
struct Transform {
    Mat3x4 matrix;
    Vec4 vec;
    int index;
    int pad44[3];
    Vec4 data[7];
    Transform& operator=(const Transform&);
};
struct Material { unsigned h; void* Lookup(); };
struct Key {
    int a, b;
    bool operator==(const Key& o) const {
        return *(const unsigned __int64*)this == *(const unsigned __int64*)&o;
    }
};
extern Key g_none;

struct AtomList : Atom {
    char pad[0x70 - 0x10];
    Array<Ref<Atom> > atoms;
};
struct IndexedPrimitive : Atom {
    char pad[0x90 - 0x10];
    Vec4 vec;
    char padA0[0xd4 - 0xa0];
    Material material;
    Key key;
};
struct DebrisPrimitive : IndexedPrimitive {
    Array<Ref<IndexedPrimitive> > primitives;
    int padE8[2];
    Array<Transform> transforms;
    void SetMaterial(void*);
};
DebrisPrimitive* CreateDebris(int);
int Report(const wchar_t*);

// FUNCTION: 008e8610
void Debris_ProcessAtom(int index, AtomList* output, Atom* atom, const Mat3x4& matrix,
                        const Vec4* data, int flags) {
    if (atom->type->IsAncestorOf(g_atomListType)) {
        AtomList* list = static_cast<AtomList*>(atom);
        for (int i = 0; i < list->atoms.count; ++i) {
            Atom* child = list->atoms[i].Get();
            Debris_ProcessAtom(index, output, child, matrix, data, flags);
        }
    } else if (atom->type->IsAncestorOf(g_primitiveType)) {
        IndexedPrimitive* src = static_cast<IndexedPrimitive*>(atom);
        if (src->key == g_none) return;
        DebrisPrimitive* group = 0;
        int count = output->atoms.count;
        for (int i = 0; i < count; ++i, count = output->atoms.count) {
            DebrisPrimitive* item = static_cast<DebrisPrimitive*>(output->atoms[i].Get());
            if (item->key == src->key) {
                group = item;
                break;
            }
        }
        if (!group) {
            group = CreateDebris(4);
            Key& dest = group->key;
            int a = src->key.a, b = src->key.b;
            dest.b = b;
            dest.a = a;
            group->SetMaterial(src->material.Lookup());
            output->atoms.Append(Ref<Atom>(group));
        }
        int n = group->transforms.count;
        group->transforms.Resize(n + 1);
        Transform& transform = group->transforms[n];
        transform.matrix = matrix;
        transform.vec = src->vec;
        transform.index = index;
        memcpy_s(transform.data, sizeof(transform.data), data, sizeof(transform.data));
        group->primitives.Append(Ref<IndexedPrimitive>(src));
    } else {
        if (Report(L"What kind of Atom is being sent into debris?  It's not an AtomList or an IndexedPrimitive."))
            __debugbreak();
    }
}
