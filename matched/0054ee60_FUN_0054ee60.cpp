// STATUS: 61.8% (453/466 bytes). Improved from 58.4% using volatile Slot s = g_slots[raw & 0xffff] and 64-bit zero-extended compare.
// FUNCTION: 0054ee60
// FLAGS: /O2 /Gy /EHsc
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Obj;
struct Slot {
    Obj* ptr;
    unsigned int gen;
};
extern Slot g_slots[];

struct Handle {
    unsigned int raw;
    Handle();
    ~Handle();
    Handle& operator=(const Handle& o);
    void Assign(Obj* o);
    __forceinline Obj* Resolve() const {
        volatile Slot s = g_slots[raw & 0xffff];
        if ((unsigned __int64)s.gen != (unsigned __int64)raw) return 0;
        return s.ptr;
    }
};

struct Elem8 {
    Handle h;
    int v;
    Elem8();
    ~Elem8();
};

template<class T> struct Array {
    T* data;
    int capacity;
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
};

struct Holder {
    char pad[0x20c];
    Array<Elem8> arr;
    void CopyFrom(const Holder& o);
};

void Holder::CopyFrom(const Holder& o) {
    int n = o.arr.capacity;
    arr.Resize(n);
    for (int i = 0; i < n; ++i) {
        arr.data[i].v = o.arr.data[i].v;
        arr.data[i].h.Assign(o.arr.data[i].h.Resolve());
    }
}
