// STATUS: MATCH
// NAME: Debris_AddAtomToAggregate
// DOES: [Objects] Adds an atom (an AtomList recursively, or one IndexedPrimitive) to a list of aggregate debris primitives: finds or creates the aggregate for the primitive's resource key, builds an instance record (transform, colour, scale, texture 7 with a fallback looked up by position) and appends the primitive and the record to it.
// Twin of 008e8610 (Debris_ProcessAtom), found by the same assert text.
// The aligned handle copy is only in the child lookup; the lookup in the search loop has the plain one.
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
__forceinline Atom* ResolveAligned(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Atom* obj = q->obj;
    unsigned tag = q->tag;
    unsigned value = h;
    __declspec(align(8)) volatile HandleEntry e;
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
    void Set(void* o);                                // 0x47c770
    __declspec(noinline) void Assign(const Ref& other) { // 0x49b540
        AssignAtom(other.Get());
    }
    Ref& operator=(const Ref& o) { Assign(o); return *this; }
    T* Get() const { return static_cast<T*>(Resolve(&g_HandleTable[h & 0xffff], h)); }
    T* GetChild() const { return static_cast<T*>(ResolveAligned(&g_HandleTable[h & 0xffff], h)); }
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

struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
inline const Vec4& ZeroVec4() { static Vec4 v(0.0f, 0.0f, 0.0f, 0.0f); return v; }

struct Mat3x4 {
    float m[12];
    void CopyFrom(const void* src);                   // 0x514b80
};

struct __declspec(align(16)) Params {
    Mat3x4 mat;     // +0x00
    Vec4 a;         // +0x30
    Vec4 b;         // +0x40
    Vec4 scale;     // +0x50
    int ctx;        // +0x60
    Ref<Atom> ref;        // +0x64
    int pad[2];
    Params& operator=(const Params& o);               // 0x8d7520
};

struct WS { char* s; ~WS(); };                        // 0x40114f
struct PubInfo {
    virtual void f0();
    WS* strs;
    char rest[0x6610];
    PubInfo();                                        // 0x485b10
    ~PubInfo() { delete[] strs; }
};

struct Material { unsigned h; void* Lookup(); };
struct TextureRef { unsigned h; void* Lookup(); };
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
    Vec4 a0;
    char padB0[0xd4 - 0xb0];
    Material material;
    Key key;
    void SetMaterial(void*);
};
struct DebrisPrimitive : IndexedPrimitive {
    Array<Ref<IndexedPrimitive> > primitives;
    int padE8[2];
    Array<Params> transforms;
};
struct Res {
    char pad_0[0x58];
    float f58;
    void* Find(int k);                                // 0x55e630
};
Res* Resource_LoadAndPublish(Key* id, PubInfo* info);  // 0x49d0f0
DebrisPrimitive* CreateStaticPrimitive(int k);                    // 0x8d7b10
int Debug_Assert(const wchar_t* msg);                 // 0x4811e0

struct Node { char pad[0x154]; TextureRef sub; };
struct NodeMgr { Node* Find(const void* pos); };      // 0x6ff1f0
extern NodeMgr* g_nodeMgr;                            // 0x1942c1c
struct DefNode { void* Get(); };                      // 0x539ec0
DefNode* GetDefaultNode();                            // 0x53cfe0

// FUNCTION: 008d93b0
void Debris_AddAtom(int ctx, AtomList* output, Atom* atom, const Mat3x4* xf, const Vec4* color)
{
    if (atom->type->IsAncestorOf(g_atomListType)) {
        AtomList* list = static_cast<AtomList*>(atom);
        for (int i = 0; i < list->atoms.count; ++i) {
            Atom* child = list->atoms[i].GetChild();
            Debris_AddAtom(ctx, output, child, xf, color);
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
            group = CreateStaticPrimitive(4);
            Key& dest = group->key;
            int a = src->key.a, b = src->key.b;
            dest.b = b;
            dest.a = a;
            group->SetMaterial(src->material.Lookup());
            output->atoms.Append(Ref<Atom>(group));
        }
        Params p;
        PubInfo info;
        Res* res = Resource_LoadAndPublish(&group->key, &info);
        p.mat.CopyFrom(xf);
        p.a = *color;
        p.b = src->vec;
        p.ctx = ctx;
        void* t = res->Find(7);
        if (!t) {
            Node* n = g_nodeMgr->Find(&xf->m[9]);
            if (n)
                t = n->sub.Lookup();
            else
                t = GetDefaultNode()->Get();
        }
        p.ref.Set(t);
        if (res) {
            float f = res->f58;
            float sx = (float)((double)f / src->a0.x);
            float sy = (float)((double)f / src->a0.y);
            float sz = (float)((double)f / src->a0.z);
            float sw = (float)((double)f / src->a0.w);
            p.scale.x = sx; p.scale.y = sy; p.scale.z = sz; p.scale.w = sw;
            src->SetMaterial(res);
        } else {
            p.scale = ZeroVec4();
        }
        group->primitives.Append(Ref<IndexedPrimitive>(src));
        group->transforms.Append(p);
    } else {
        if (Debug_Assert(L"What kind of Atom is being sent into debris?  It's not an AtomList or an IndexedPrimitive."))
            __debugbreak();
    }
}
