// STATUS: MATCH
// DOES: [Particles] Loads the settings of an emitter that throws debris from a list of points.
// NAME: PixelStorm::DebrisEmitter::Load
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

struct Vec3 {
  float x, y, z;
  static void* operator new[](unsigned bytes, AllocDesc& desc);    // 0x4010e1
  Vec3& operator=(const Vec3& o) {
    x = o.x;
    y = o.y;
    z = o.z;
    return *this;
  }
};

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

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual void Read(void* p, int n);
};
struct Desc { char pad_0[0xc]; int depth; };
struct Version { unsigned id; Version(const Version& src, int table); };   // 0x48dec0
extern int g_table;                                  // 0x19421a0

namespace PixelStorm {
struct Fountain {
  void vf01(Stream* s, const Version& ver, Desc* d);           // 0x6de3b0
};
struct DebrisEmitter : Fountain {
  char pad_0[0x74];
  Array<Vec3> points;
  Array<float> values;
  int count;
  bool flag;
  void vf01(Stream* s, const Version& ver, Desc* d);
};

// FUNCTION: 006dd5f0
void DebrisEmitter::vf01(Stream* s, const Version& ver, Desc* d) {
  int n;
  Fountain::vf01(s, Version(ver, g_table), d);
  if (d->depth <= 0) {
    s->Read(&n, 4);
    points.Resize(n);
    for (int i = 0; i < n; ++i)
      s->Read(&points.data[i], sizeof(Vec3));
    values.Resize(n);
    for (int i = 0; i < n; ++i)
      s->Read(&values.data[i], sizeof(float));
    count = n;
    s->Read(&flag, 1);
  }
}
}
