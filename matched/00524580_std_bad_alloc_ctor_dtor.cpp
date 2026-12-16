// STATUS: 79.9% Five transform arrays. Spill slots, copy indexing and loop alignment differ. Real size 4016 (TSV 4007), ours 4006.
// FLAGS: /O2 /Gy /EHsc /MD
#include <new>

struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc; // 011e86e0
extern void* g_heap; // 011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
__forceinline void* operator new[](unsigned bytes, AllocDesc& desc) {
    void* p = Mem_AllocWithTlsHeap(bytes, desc.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
void __stdcall Mem_FreeOrRelease(void*, void*);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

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
    Transform() {}
};

void* operator new[](unsigned, const AllocDesc&); // 004010e1

template<class T, class Desc> struct Storage {
    T* data;
    int capacity;

    __forceinline void Resize(int n, int used) {
        if (n == capacity) return;
        if (n > 0) {
            T* next = new (static_cast<Desc&>(g_allocDesc)) T[n];
            if (data) {
                int keep = used < capacity ? used : capacity;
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

template<class T, class Desc = AllocDesc> struct Array {
    int count;
    int reserved;
    Storage<T, Desc> array;

    __forceinline Array& operator=(const Array& src) {
        int n = src.count;
        if (n > reserved) reserved = n;
        if (n > array.capacity) array.Resize(reserved, count);
        count = n;
        for (int i = 0; i < n; ++i)
            array.data[i] = src.array.data[i];
        return *this;
    }
};

struct TransformSet {
    Vector3 origin;
    Array<Transform, const AllocDesc> first;
    Array<Transform> second, third, fourth, fifth;
    TransformSet& Assign(const TransformSet&);
};

// FUNCTION: 00524580
TransformSet& TransformSet::Assign(const TransformSet& src)
{
    origin = src.origin;
    first = src.first;
    second = src.second;
    third = src.third;
    fourth = src.fourth;
    fifth = src.fifth;
    return *this;
}
