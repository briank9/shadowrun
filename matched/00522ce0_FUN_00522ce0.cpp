// STATUS: MATCH
// DOES: [Data] Sets the element count of a growable array of transforms, growing the storage and keeping the old elements.
// FLAGS: /O2 /Gy /EHsc
struct AllocDesc { void* h; };
extern AllocDesc g_allocDesc;                                      // 0x011e86e0
extern void* g_heap;                                               // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d);            // 0x4010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();     // 0x466680
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    int Capacity() const { return capacity; }
    ~Array() { if (data) delete[] data; }
    __forceinline void ResizeKeep(int n, int keep) {
        if (n != capacity) {
            if (n > 0) {
                T* nd = new (g_allocDesc) T[n];
                Array& old = *this;
                if (old.data) {
                    int c = keep < old.capacity ? keep : old.capacity;
                    while (c) { --c; nd[c] = old.data[c]; }
                    delete[] old.data;
                }
                data = nd;
            } else {
                delete[] data;
                data = 0;
            }
            capacity = n;
        }
    }
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    Vec() : count(0), reserved(0) {}
    __forceinline void Reserve(int n, const int& keep) {
        if (n > reserved) reserved = n;
        if (n > arr.Capacity()) arr.ResizeKeep(reserved, keep);
    }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
    __forceinline int PushBack(const T& item) {
        int index = count;
        SetCount(index + 1);
        arr.data[index] = item;
        return index;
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
};

struct TransformVec : Vec<Transform> {
    void Resize(int n);
};

// FUNCTION: 00522ce0
void TransformVec::Resize(int n)
{
    SetCount(n);
}
