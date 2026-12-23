// STATUS: 64.4% - the zero test of the resolved object and the element address in the transform copy loop differ.
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Builds one physics aggregate from a list of shapes and adds it to the output list.
// NOTE: the first handle lookup is the body of Resolve written out, so that the object is read again from its slot.
struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                          // 0x11e86e0
extern void* g_heap;                                   // 0x11e86d8
void* operator new[](unsigned, AllocDesc&);
void __stdcall Mem_FreeOrRelease(void*, void*);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* next = new (g_allocDesc) T[n];
            if (data) {
                int keep = n;
                if (capacity < n) keep = capacity;
                while (keep) {
                    --keep;
                    next[keep] = data[keep];
                }
                delete[] data;
            }
            data = next;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct Vector3 {
    float x, y, z;
    __forceinline Vector3& operator=(const Vector3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
};
struct __declspec(align(16)) Vector4 {
    float x, y, z, w;
    __forceinline Vector4& operator=(const Vector4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
};
struct __declspec(align(16)) Transform {
    Vector4 a;
    Vector4 b;
    Vector3 c;
    __forceinline Transform& operator=(const Transform& o) { a = o.a; b = o.b; c = o.c; return *this; }
};
struct Obj;
struct ObjVtable {
    void* pad0[0x64 / 4];
    void (__thiscall* Refresh)(Obj*);
};
struct Obj { ObjVtable* vt; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_handles[];                        // 0x11e8cf0
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj;
    unsigned t = q->tag;
    unsigned key = h;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = key;
    if (a == b) return e.obj;
    return 0;
}

struct ClassData { bool IsA(ClassData*); };            // 0x488ca0
extern ClassData* g_shapeType;                         // 0x127933c
struct Shape {
    char pad0[8];
    ClassData* type;
    char padc[0x28 - 0xc];
    unsigned __int64 id;
    char pad30[0x10];
    Transform transform;
    char pad70[0x84 - 0x70];
    unsigned flags;
    char pad88[8];
    Vector4 data;
    unsigned* CurrentRef();                            // 0x51a8b0
};
struct Cache { int Count(); };                         // 0x4808c0
struct Iter {
    Cache* owner;
    void* node;
    void Begin();                                      // 0x480c70
    void Advance();                                    // 0x480d20
    Shape* Get();                                      // 0x480de0
    Iter(Cache* p) : owner(p), node(0) { Begin(); }
};
struct QueryTable {
    void Query(int, int, int, unsigned __int64, Vector4*);  // 0x700330
};
extern QueryTable* g_table;                            // 0x1942c1c
struct AtomList {
    char pad0[0x70];
    Array<unsigned> refs;
};
struct Aggregate;
struct AggregateVtable {
    void* pad0[0x1c / 4];
    void (__thiscall* Release)(Aggregate*);
    void* pad20[(0x6c - 0x20) / 4];
    void (__thiscall* Finish)(Aggregate*);
};
struct Aggregate {
    AggregateVtable* vt;
    char pad4[0x84 - 4];
    unsigned flags;
    char pad88[0x170 - 0x88];
    Array<Transform> transforms;
    Array<unsigned> masks;
    int Add(AtomList*);                                // 0x51ab60
    void SetSlot(int, int);                            // 0x519860
};
struct List { List& Add(Aggregate*); };                // 0x8d9c60
Aggregate* CreateAggregate(int);                       // 0x8d8570
AtomList* CreateAtomList(int);                         // 0x572620
void AddChild(int, AtomList*, Obj*, Vector4*, Vector4*);     // 0x8d93b0

// FUNCTION: 008d9cb0
void Physics_BuildAggregateShapes(Cache* ids, Cache* shapes, List* out, int key)
{
    if (!ids->Count() || !shapes->Count()) return;
    Aggregate* agg = CreateAggregate(4);
    bool empty = true;
    AtomList* atoms = CreateAtomList(4);
    agg->SetSlot(agg->Add(atoms), -1);
    int index = 0;
    Iter source(ids);
    Iter it(shapes);
    while (Shape* shape = it.Get()) {
        if (shape->type->IsA(g_shapeType)) {
            Shape* input = source.Get();
            Vector4 value;
            g_table->Query(key, -1, index, input->id, &value);
            empty = false;
            unsigned* handle = shape->CurrentRef();
            volatile HandleEntry* q = &g_handles[*handle & 0xffff];
            Obj* o = q->obj;
            unsigned t = q->tag;
            unsigned tag = *handle;
            volatile HandleEntry e;
            e.obj = o;
            e.tag = t;
            unsigned __int64 a = e.tag;
            unsigned __int64 b = tag;
            if (a == b && e.obj) {
                int n = agg->transforms.capacity;
                agg->transforms.Resize(n + 1);
                agg->transforms.data[n] = shape->transform;
                agg->masks.Resize(n + 1);
                agg->masks.data[n] = shape->flags & 0x18;
                AddChild(n, atoms, e.obj, &shape->data, &value);
            }
        }
        ++index;
        it.Advance();
        source.Advance();
    }
    if (!empty) {
        agg->flags = (agg->flags & ~8u) | 0x10;
        agg->vt->Finish(agg);
        out->Add(agg);
        for (int i = 0; i < atoms->refs.capacity; ++i) {
            unsigned* handle = &atoms->refs.data[i];
            Obj* obj = Resolve(&g_handles[*handle & 0xffff], *handle);
            obj->vt->Refresh(obj);
        }
    } else {
        agg->vt->Release(agg);
    }
}
