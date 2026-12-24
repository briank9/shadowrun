// STATUS: MATCH
// Binary reader of a record holding a position and five arrays of transforms; returns a size.
// The fourth array exists from version 0x400000 on, the fifth from 0x500000 on; older
// versions start with three unused bytes. Same record as 00523da0 and 00524580.
// The keep count goes through Reserve by reference; this decides operand order in the growth loops.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Loads a room of an AI map: one point and five lists of boxes; also reads older file versions.
// NAME: AIRoom_Load
#include <new>
struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc; // 011e86e0
extern void* g_heap; // 011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
inline void* operator new[](unsigned bytes, AllocDesc& desc) {
    void* p = Mem_AllocWithTlsHeap(bytes, desc.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Vector3 { float x, y, z;
    __forceinline Vector3& operator=(const Vector3& v) { x = v.x; y = v.y; z = v.z; return *this; } };
struct __declspec(align(16)) Vector4 { float x, y, z, w;
    __forceinline Vector4& operator=(const Vector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; } };
struct __declspec(align(16)) Transform { Vector4 a; Vector4 b; Vector3 c; Transform() {} };

template<class T> struct Storage {
    T* data;
    int capacity;
    __forceinline T& operator[](int i) { return data[i]; }
    __forceinline void Resize(int n, int used) {
        if (n == capacity) return;
        if (n > 0) {
            T* next = new (g_allocDesc) T[n];
            if (data) {
                int keep = used < capacity ? used : capacity;
                while (keep) { --keep; next[keep] = data[keep]; }
                delete[] data;
            }
            data = next;
        } else { delete[] data; data = 0; }
        capacity = n;
    }
};

template<class T> struct Array {
    int count;
    int reserved;
    Storage<T> array;
    __forceinline T& operator[](int i) { return array[i]; }
    __forceinline void Reserve(int n, const int& used) {
        if (n > reserved) reserved = n;
        if (n > array.capacity) array.Resize(reserved, used);
    }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
};

struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void* dst, int size);
};

struct TransformSet {
    Vector3 origin;
    Array<Transform> first, second, third, fourth, fifth;
    int Load(Stream* s, const unsigned* key);
};

// FUNCTION: 00522e00
int TransformSet::Load(Stream* s, const unsigned* key)
{
    int sz = 0x74;
    int n;
    if ((*key & 0xfff00000) < 0x400000) {
        bool x;
        s->Read(&x, 1);
        s->Read(&x, 1);
        bool y;
        s->Read(&y, 1);
    }
    s->Read(&origin, 0xc);
    {
        s->Read(&n, 4);
        first.SetCount(n);
        for (int i = 0; i < n; ++i) {
            s->Read(&first.array.data[i], sizeof(Transform));
            sz += sizeof(Transform);
        }
    }
    {
        s->Read(&n, 4);
        second.SetCount(n);
        for (int i = 0; i < n; ++i) {
            s->Read(&second.array.data[i], sizeof(Transform));
            sz += sizeof(Transform);
        }
    }
    {
        s->Read(&n, 4);
        third.SetCount(n);
        for (int i = 0; i < n; ++i) {
            s->Read(&third.array.data[i], sizeof(Transform));
            sz += sizeof(Transform);
        }
    }
    if ((*key & 0xfff00000) >= 0x400000) {
        s->Read(&n, 4);
        fourth.SetCount(n);
        for (int i = 0; i < n; ++i) {
            s->Read(&fourth.array.data[i], sizeof(Transform));
            sz += sizeof(Transform);
        }
    }
    if ((*key & 0xfff00000) >= 0x500000) {
        s->Read(&n, 4);
        fifth.SetCount(n);
        for (int i = 0; i < n; ++i) {
            s->Read(&fifth.array.data[i], sizeof(Transform));
            sz += sizeof(Transform);
        }
    }
    return sz;
}
