// STATUS: 51.6% full structure (recursion, 3 inlined Array::Append, Params/PubInfo locals, EH states) right; Ref(o) null test dropped by cl after deref (orig keeps it, 0x18 bytes shift); one low stack slot differs
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Obj;
struct Ref {
    unsigned h;
    Ref() : h(0) {}
    Ref(Obj* const& o);
    ~Ref();                                           // 0x40155f
    void Handle_AssignNodeRefChecked(const Ref* p);   // 0x49b540
    void Set(void* o);                                // 0x47c770
    Ref& operator=(const Ref& o) { Handle_AssignNodeRefChecked(&o); return *this; }
};

template<class T> struct Array {
    T* data;
    int capacity;
    T& operator[](int i) { return data[i]; }
    __forceinline void Append(const T& v) { int n = capacity; Resize(n + 1); data[n] = v; }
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
    Ref ref;        // +0x64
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

struct Id {
    unsigned lo, hi;
    bool operator!=(const Id& o) const { return lo != o.lo || hi != o.hi; }
    bool operator==(const Id& o) const { return lo == o.lo && hi == o.hi; }
};
extern Id g_nullId;                                   // 0x1277b08

struct Class { bool IsA(void* c); };                  // 0x488ca0
extern void* g_atomListClass;                         // 0x1279b90
extern void* g_indexedPrimClass;                      // 0x1279bac

struct HRef {
    unsigned h;
    void* Get();                                      // 0x504b30
};

struct Obj {
    int f0;
    unsigned h;              // +0x4
    Class* cls;              // +0x8
    long rc;                 // +0xc
    char pad_10[0x70 - 0x10];
    Array<HRef> children;    // +0x70 (handles)
    char pad_78[0x90 - 0x78];
    Vec4 v90;                // +0x90
    Vec4 a0;                 // +0xa0
    char pad_b0[0xd4 - 0xb0];
    HRef hd4;                // +0xd4
    Id id;                   // +0xd8
    Array<Ref> arr2;         // +0xe0
    int pad_e8[2];
    Array<Params> arr3;      // +0xf0
    void SetX(void* o);                               // 0x565710
};
__forceinline Ref::Ref(Obj* const& o) { h = o ? o->h : 0; if (o) InterlockedIncrement(&o->rc); }

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
__forceinline Obj* GetH(const unsigned& h) { return Resolve(&g_HandleTable[h & 0xffff], h); }

__forceinline Obj* FindById(Array<Ref>& a, const Id& id)
{
    for (int i = 0; i < a.capacity; i++) {
        Obj* c = GetH(a.data[i].h);
        if (c->id == id)
            return c;
    }
    return 0;
}

struct Owner {
    char pad_0[0x70];
    Array<Ref> arr;          // +0x70
};

struct Res {
    char pad_0[0x58];
    float f58;
    void* Find(int k);                                // 0x55e630
};
Res* Resource_LoadAndPublish(Id* id, PubInfo* info);  // 0x49d0f0
Obj* CreateStaticPrimitive(int k);                    // 0x8d7b10
int Debug_Assert(const wchar_t* msg);                 // 0x4811e0

struct Node { char pad[0x154]; HRef sub; };
struct NodeMgr { Node* Find(const void* pos); };      // 0x6ff1f0
extern NodeMgr* g_nodeMgr;                            // 0x1942c1c
struct DefNode { void* Get(); };                      // 0x539ec0
DefNode* GetDefaultNode();                            // 0x53cfe0

// FUNCTION: 008d93b0
void Debris_AddAtom(int ctx, Owner* owner, Obj* atom, const Mat3x4* xf, const Vec4* color)
{
    if (atom->cls->IsA(g_atomListClass)) {
        for (int i = 0; i < atom->children.capacity; i++)
            Debris_AddAtom(ctx, owner, GetH(atom->children.data[i].h), xf, color);
    } else if (atom->cls->IsA(g_indexedPrimClass)) {
        if (atom->id != g_nullId) {
            Obj* o;
            int i;
            for (i = 0; i < owner->arr.capacity; i++) {
                Obj* c = GetH(owner->arr.data[i].h);
                if (c->id == atom->id) {
                    o = c;
                    goto have;
                }
            }
            o = CreateStaticPrimitive(4);
            o->id.hi = atom->id.hi;
            o->id.lo = atom->id.lo;
            o->SetX(atom->hd4.Get());
            owner->arr.Append(Ref(o));
        have:
            Params p;
            PubInfo info;
            Res* res = Resource_LoadAndPublish(&o->id, &info);
            p.mat.CopyFrom(xf);
            p.a = *color;
            p.b = atom->v90;
            p.ctx = ctx;
            void* t = res->Find(7);
            if (!t) {
                Node* n = g_nodeMgr->Find(&xf->m[9]);
                if (n)
                    t = n->sub.Get();
                else
                    t = GetDefaultNode()->Get();
            }
            p.ref.Set(t);
            if (res) {
                float f = res->f58;
                float sx = (float)((double)f / atom->a0.x);
                float sy = (float)((double)f / atom->a0.y);
                float sz = (float)((double)f / atom->a0.z);
                float sw = (float)((double)f / atom->a0.w);
                p.scale.x = sx; p.scale.y = sy; p.scale.z = sz; p.scale.w = sw;
                atom->SetX(res);
            } else {
                p.scale = ZeroVec4();
            }
            o->arr2.Append(Ref(atom));
            o->arr3.Append(p);
        }
    } else {
        if (Debug_Assert(L"What kind of Atom is being sent into debris?  It's not an AtomList or an IndexedPrimitive."))
            __debugbreak();
    }
}
