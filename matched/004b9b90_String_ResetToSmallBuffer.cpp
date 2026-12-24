// STATUS: MATCH
// DOES: [Animation] Sets up an empty node of the pose mix.
// NAME: PoseNode::PoseNode
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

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

template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    Vec() : count(0), reserved(0) { arr.data = 0; arr.capacity = 0; }
    ~Vec() { delete[] arr.data; }
    __forceinline void Reserve(int n) { if (reserved < n) { arr.Resize(n); reserved = n; } }
};

struct Obj {
    float f0;
    int f4;
    int f8;
    Vec<int> vec;
    int f1c;
    Obj();
};

// FUNCTION: 004b9b90
Obj::Obj()
{
    vec.Reserve(15);
    f0 = 0.0f;
    f8 = 0;
    f1c = 0;
}
