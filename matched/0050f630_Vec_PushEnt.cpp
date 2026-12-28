// STATUS: MATCH
// FUNCTION: 0050f630
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Adds an object to the end of a list of object references.
// NAME: HandleVector_PushObject_0050f630

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct H {
    unsigned h;
    H();
    H(struct Ent* e);
};
struct Ent {
    int pad[1];
    unsigned id;
};
inline H::H(Ent* e) : h(e ? e->id : 0) {}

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
    __forceinline void Reserve(int n, int keep) {
        if (n > reserved) reserved = n;
        if (n > arr.capacity) arr.ResizeKeep(reserved, keep);
    }
    __forceinline void PushBack(const T& v) {
        int n = count;
        Reserve(n + 1, n);
        count = n + 1;
        arr.data[n] = v;
    }
};

struct Obj {
    int pad[0x108 / 4];
    Vec<H> vec;
    void Push(Ent* e);
};

void Obj::Push(Ent* e) {
    H h(e);
    vec.PushBack(h);
}
