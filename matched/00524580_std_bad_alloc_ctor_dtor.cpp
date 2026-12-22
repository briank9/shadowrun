// STATUS: MATCH
// Copy assignment of a record holding a position and five arrays of transforms.
// Same record as the text reader at 00523da0. Each array grows to fit, then is copied.
// The number of inlined parameters and locals decides operand order in all ten copy
// loops, so the by-value and by-reference SetCount forms and the X/Y/Z getters matter.
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Data] Copy assignment of a record with a position and five arrays of transforms (the record that 00523da0 reads).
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
    __forceinline float X() const { return x; }
    __forceinline float Y() const { return y; }
    __forceinline float Z() const { return z; }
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

    __forceinline void SetCount(int n) {
        if (n > reserved) reserved = n;
        if (n > array.capacity) array.Resize(reserved, count);
        count = n;
    }
    __forceinline void SetCountRef(const int& n) {
        if (n > reserved) reserved = n;
        if (n > array.capacity) array.Resize(reserved, count);
        count = n;
    }
    __forceinline void CopyItems(const Array& src, const int& n) {
        for (int i = 0; i < n; ++i)
            array.data[i] = src.array.data[i];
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
    int n;
    origin.x = src.origin.X();
    origin.y = src.origin.Y();
    origin.z = src.origin.Z();

    n = src.first.count;
    first.SetCount(n);
    first.CopyItems(src.first, n);

    n = src.second.count;
    second.SetCountRef(n);
    second.CopyItems(src.second, n);

    n = src.third.count;
    third.SetCountRef(n);
    third.CopyItems(src.third, n);

    n = src.fourth.count;
    fourth.SetCountRef(n);
    fourth.CopyItems(src.fourth, n);

    n = src.fifth.count;
    fifth.SetCount(n);
    fifth.CopyItems(src.fifth, n);

    return *this;
}
