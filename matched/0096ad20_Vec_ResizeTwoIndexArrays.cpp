// STATUS: MATCH
// DOES: [Animation] Connects the animations of a weapon kind with the models of a weapon, or lets them go when there is no weapon.
// NAME: sr::Biped::SetWeaponAnimationModels
struct AllocDesc { int x; };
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
struct Pair { int a, b; };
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
  if (a == b) return e.obj;
  return 0;
}

struct Obj {
    char pad[0x9c8];
    bool alternate;
    void ResetAndNotify(Obj* target, int mode);
};
struct Handle {
    unsigned value;
    Obj* Get();
    __forceinline Obj* ResolveObject() const {
        return Resolve(&g_HandleTable[value & 0xffff], value);
    }
};
struct Record { char pad[0x438]; int index; };
struct RecordHandle { unsigned value; Record* Get(); };
struct Source {
    char pad[0x1c];
    RecordHandle record;
    char pad20[0x268 - 0x20];
    int enabled;
    int field26c;
    Handle* primary;
    char pad274[0x3fc - 0x274];
    Handle extra;
    Handle secondary;
};
struct Context {
    char pad[0x1c];
    Handle owner;
    char pad20[0x258 - 0x20];
    Vec<Pair> first;
    char pad268[0x354 - 0x268];
    Array<Handle> left;
    Array<Handle> right;
    char pad364[0x7e8 - 0x364];
    Vec<Pair> second;
    int field7f8;
    Array<Handle> other;
    void Reset(Source*, int);
};

// FUNCTION: 0096ad20
void Context::Reset(Source* source, int mode)
{
    int index = 0;
    Obj* primary = 0;
    Obj* extra = 0;
    Obj* secondary = 0;
    if (source && source->enabled) {
        index = source->record.Get()->index;
        primary = source->primary->Get();
        extra = source->extra.Get();
        secondary = source->secondary.Get();
    }
    first.SetCount(1);
    second.SetCount(1);
    Obj* a = left.data[index].ResolveObject();
    Obj* b = right.data[index].ResolveObject();
    Obj* c = other.data[index].ResolveObject();
    Obj* parent = owner.ResolveObject();
    if (a) {
        if (!parent->alternate) a->ResetAndNotify(primary, mode);
        else a->ResetAndNotify(secondary, mode);
    }
    if (b) {
        if (!parent->alternate) b->ResetAndNotify(primary, mode);
        else b->ResetAndNotify(secondary, mode);
    }
    if (c) c->ResetAndNotify(extra, mode);
}
