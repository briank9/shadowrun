// STATUS: MATCH
// Binary reader of a record holding a position and five arrays of transforms; returns a size.
// The fourth array exists from version 0x1d4da on, the fifth from 0x1d4db on. Same record as 00522e00.
// The keep count comes from a by-value Min() and the copy loop has its own index; both decide operand order.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Reads a record of a position and transform lists from a binary stream and returns its size, skipping the lists that older file versions do not have.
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

__forceinline int Min(int a, int b) { return a < b ? a : b; }
template<class T> struct Storage {
    T* data;
    int capacity;
    __forceinline T& operator[](int i) { return data[i]; }
    __forceinline void Resize(int n, int used) {
        if (n == capacity) return;
        if (n > 0) {
            T* next = new (g_allocDesc) T[n];
            if (data) {
                int keep = Min(used, capacity);
                for (int i = keep; i; ) { --i; next[i] = data[i]; }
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

struct TransformLists {
  Vector3 origin;
  Array<Transform> first;
  Array<Transform> second, third, fourth, fifth;
  int Read(Stream&, int);
};

// FUNCTION: 00523600
int TransformLists::Read(Stream& stream, int version) {
  int bytes = 0x74;
  int n;
  stream.Read(&origin, sizeof(origin));
  stream.Read(&n, 4);
  first.SetCount(n);
  for (int i = 0; i < n; ++i) {
    stream.Read(&first[i], sizeof(Transform));
    bytes += sizeof(Transform);
  }
  stream.Read(&n, 4);
  second.SetCount(n);
  for (int i = 0; i < n; ++i) {
    stream.Read(&second[i], sizeof(Transform));
    bytes += sizeof(Transform);
  }
  stream.Read(&n, 4);
  third.SetCount(n);
  for (int i = 0; i < n; ++i) {
    stream.Read(&third[i], sizeof(Transform));
    bytes += sizeof(Transform);
  }
  if (version > 0x1d4d9) {
    stream.Read(&n, 4);
    fourth.SetCount(n);
    for (int i = 0; i < n; ++i) {
      stream.Read(&fourth[i], sizeof(Transform));
      bytes += sizeof(Transform);
    }
  }
  if (version > 0x1d4da) {
    stream.Read(&n, 4);
    fifth.SetCount(n);
    for (int i = 0; i < n; ++i) {
      stream.Read(&fifth[i], sizeof(Transform));
      bytes += sizeof(Transform);
    }
  }
  return bytes;
}
