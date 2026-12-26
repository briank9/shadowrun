// STATUS: MATCH
// DOES: [Core] Adds an input device to a list and counts one more owner.
// NAME: DInput_AddDevice
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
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

struct RefObj {
    virtual void v0();
    virtual void AddRef();
};

struct Holder {
    char pad[0x2c];
    Array<RefObj*> items;
    void Push(RefObj* p);
};

// FUNCTION: 00bcde70
void Holder::Push(RefObj* p)
{
    int idx = items.capacity;
    items.Resize(idx + 1);
    p->AddRef();
    items.data[idx] = p;
}
