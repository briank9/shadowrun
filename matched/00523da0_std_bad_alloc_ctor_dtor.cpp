// STATUS: MATCH
// Text reader of a record holding a position and five arrays of transforms: one line with
// the position and the counts, then one line per transform. The fifth count exists from
// version 0x1d4db on. Same record as 00522e00 (binary reader) and 00524580 (copy assignment).
// The number of inlined parameters and locals decides operand order in the array growth loops.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Reads a record with a position and up to five lists of transforms from a text file.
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

extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t*, const wchar_t*, ...);

struct WString { const wchar_t* s; __forceinline const wchar_t* c_str() const { return s; } };
struct Lines { int count, reserved; Storage<WString> array; __forceinline WString& operator[](int i) { return array[i]; } };

bool Matrix4_ParseFromString(const WString*, Transform*); // 0x46b0c0

struct TransformSet {
    Vector3 origin;
    Array<Transform> first, second, third, fourth, fifth;
    bool Read(Lines*, int*, int);
};

// FUNCTION: 00523da0
bool TransformSet::Read(Lines* input, int* index, int version)
{
    int a, b, c, d, e = 0;
    if (version >= 0x1d4db)
        swscanf_s((*input)[(*index)++].c_str(), L"%f %f %f %d %d %d %d %d", &origin.x, &origin.y, &origin.z, &a, &b, &c, &d, &e);
    else
        swscanf_s((*input)[(*index)++].c_str(), L"%f %f %f %d %d %d %d", &origin.x, &origin.y, &origin.z, &a, &b, &c, &d);
    first.SetCount(a);
    for (int i = 0; i < a; ++i) {
        int n = (*index)++;
        Matrix4_ParseFromString(&(*input)[n], &first[i]);
    }
    second.SetCount(b);
    for (int i = 0; i < b; ++i) {
        int n = (*index)++;
        Matrix4_ParseFromString(&(*input)[n], &second[i]);
    }
    third.SetCount(c);
    for (int i = 0; i < c; ++i) {
        int n = (*index)++;
        Matrix4_ParseFromString(&(*input)[n], &third[i]);
    }
    fourth.SetCount(d);
    for (int i = 0; i < d; ++i) {
        int n = (*index)++;
        Matrix4_ParseFromString(&(*input)[n], &fourth[i]);
    }
    fifth.SetCount(e);
    for (int i = 0; i < e; ++i) {
        int n = (*index)++;
        Matrix4_ParseFromString(&(*input)[n], &fifth[i]);
    }
    return true;
}
