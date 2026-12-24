// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Creates an update of a given kind for an object and adds it to a collection.
// NAME: WorldChangeList_AddUpdate
#include <new>
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
struct AllocDesc { int x; };
extern AllocDesc g_desc;                              // 0x011e86e0
void* operator new[](unsigned int n, AllocDesc&);     // 0x004010e1
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_desc) T[n];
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
    __forceinline void Grow(int i) { if (i >= capacity) Resize(i + 1); }
};

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void SetFlags(unsigned f);
};
struct Src { int pad; unsigned short id; };

Obj* Factory_CreateByTypeId(unsigned char type, Src* src, int a, int b, int c);

struct Entry {
    Obj* obj;
    int type;
    int arg;
    unsigned short id;
    Entry(Obj* o, unsigned char t, int a, unsigned short i) : obj(o), type(t), arg(a), id(i) {}
    static void* operator new(unsigned int n) {
        void* p = Mem_AllocWithTlsHeap(n, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

struct Mgr {
    int pad[2];
    Array<Entry*> arr;
    int count;
    Obj* Create(Src* src, unsigned char type, int arg, unsigned flags, int a, int b, int c);
};

// FUNCTION: 00946050
Obj* Mgr::Create(Src* src, unsigned char type, int arg, unsigned flags, int a, int b, int c)
{
    unsigned short id = 0;
    if (src) id = src->id;
    Obj* o = Factory_CreateByTypeId(type, src, a, b, c);
    o->SetFlags(flags & 0x1f);
    Entry* e = new Entry(o, type, arg, id);
    arr.Grow(count);
    arr.data[count] = e;
    count++;
    return o;
}
