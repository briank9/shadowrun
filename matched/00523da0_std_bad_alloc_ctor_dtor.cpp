// STATUS: 92.2% Two stack slots and second transform copy differ, both 2009 bytes (TSV 2000)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

struct AllocDesc { void* h; };
extern AllocDesc g_allocDesc;                                      // 0x011e86e0
extern void* g_heap;                                               // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();     // 0x466680
inline void* operator new[](unsigned int bytes, AllocDesc& d) {
    void* p = Mem_AllocWithTlsHeap(bytes, d.h);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { delete[] data; }
    __forceinline T& operator[](int i) { return data[i]; }
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; nd[c] = (*this)[c]; }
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
    Vec() : count(0), reserved(0) {}
    __forceinline void Reserve(int n, const int& keep) {
        if (n > reserved) reserved = n;
        if (n > arr.capacity) arr.ResizeKeep(reserved, keep);
    }
    T& operator[](int i) { return arr[i]; }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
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

extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t*, const wchar_t*, ...);
struct WString { const wchar_t* s; };
struct Lines {
    int count, reserved;
    Array<WString> arr;
    WString& operator[](int i) { return arr[i]; }
};
bool Matrix4_ParseFromString(const WString*, Transform*);         // 0x46b0c0

// Reader paired with Serialize_WriteRecordFormatted at 005210f0.
struct Record {
    float x, y, z;
    Vec<Transform> boxes[5];
    bool Read(Lines*, int*, int);
};

// FUNCTION: 00523da0
bool Record::Read(Lines* input, int* index, int version)
{
    int a, b, c, d, e = 0;
    int line = (*index)++;
    if (version >= 0x1d4db)
        swscanf_s((*input)[line].s, L"%f %f %f %d %d %d %d %d", &x, &y, &z, &a, &b, &c, &d, &e);
    else
        swscanf_s((*input)[line].s, L"%f %f %f %d %d %d %d", &x, &y, &z, &a, &b, &c, &d);

    boxes[0].SetCount(a);
    for (int i = 0; i < a; ++i) {
        int n = (*index)++;
        Matrix4_ParseFromString(&(*input)[n], &boxes[0][i]);
    }
    boxes[1].SetCount(b);
    for (int i = 0; i < b; ++i) {
        int n = (*index)++;
        Matrix4_ParseFromString(&(*input)[n], &boxes[1][i]);
    }
    boxes[2].SetCount(c);
    for (int i = 0; i < c; ++i) {
        int n = (*index)++;
        Matrix4_ParseFromString(&(*input)[n], &boxes[2][i]);
    }
    boxes[3].SetCount(d);
    for (int i = 0; i < d; ++i) {
        int n = (*index)++;
        Matrix4_ParseFromString(&(*input)[n], &boxes[3][i]);
    }
    boxes[4].SetCount(e);
    for (int i = 0; i < e; ++i) {
        int n = (*index)++;
        Matrix4_ParseFromString(&(*input)[n], &boxes[4][i]);
    }
    return true;
}
