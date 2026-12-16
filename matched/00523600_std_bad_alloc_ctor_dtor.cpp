// STATUS: 99.8% ref_assign `T& d=nd[c]; d=data[c]` flips second+ copies to mov/add/fld form; only second array add eax,ebx vs add eax,ecx (SIB 08 vs 18). Sister 00522e00.
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void* operator new[](unsigned int bytes, AllocDesc& d) {
  void* p = Mem_AllocWithTlsHeap(bytes, d.heap);
  if (p == 0) throw std::bad_alloc();
  return p;
}
inline void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Buffer {
  T* data;
  int capacity;
  __forceinline void Resize(int n, int oldCount) {
    if (n == capacity) return;
    if (n > 0) {
      T* nd = new (g_allocDesc) T[n];
      if (data) {
        int c = oldCount < capacity ? oldCount : capacity;
        while (c) { --c; T& d = nd[c]; d = data[c]; }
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
template<class T> struct Array {
  int count;
  int reserved;
  Buffer<T> buffer;
  __forceinline void SetCount(int n) {
    if (n > reserved) reserved = n;
    if (n > buffer.capacity) {
      const int oldCount = count;
      buffer.Resize(reserved, oldCount);
    }
    count = n;
  }
};

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual void Read(void* p, int n);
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
    Vector4 ab[2];
    Vector3 c[1];
};
struct FirstTransform : Transform {
  static void* operator new[](unsigned bytes, AllocDesc& desc);
};
struct TransformLists {
  Vector3 origin;
  Array<FirstTransform> first;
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
    stream.Read(&first.buffer.data[i], sizeof(Transform));
    bytes += sizeof(Transform);
  }
  stream.Read(&n, 4);
  second.SetCount(n);
  for (int i = 0; i < n; ++i) {
    stream.Read(&second.buffer.data[i], sizeof(Transform));
    bytes += sizeof(Transform);
  }
  stream.Read(&n, 4);
  third.SetCount(n);
  for (int i = 0; i < n; ++i) {
    stream.Read(&third.buffer.data[i], sizeof(Transform));
    bytes += sizeof(Transform);
  }
  if (version > 0x1d4d9) {
    stream.Read(&n, 4);
    fourth.SetCount(n);
    for (int i = 0; i < n; ++i) {
      stream.Read(&fourth.buffer.data[i], sizeof(Transform));
      bytes += sizeof(Transform);
    }
  }
  if (version > 0x1d4da) {
    stream.Read(&n, 4);
    fifth.SetCount(n);
    for (int i = 0; i < n; ++i) {
      stream.Read(&fifth.buffer.data[i], sizeof(Transform));
      bytes += sizeof(Transform);
    }
  }
  return bytes;
}
