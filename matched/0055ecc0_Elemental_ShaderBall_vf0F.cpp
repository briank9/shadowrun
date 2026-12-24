// STATUS: MATCH
// DOES: [Rendering] Adds all textures of a material to a list.
// NAME: Elemental::ShaderBall::CollectTextures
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
inline void* operator new[](unsigned int n, AllocDesc& d) {
  void* p = Mem_AllocWithTlsHeap(n, d.heap);
  if (p == 0) throw std::bad_alloc();
  return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct H {
  unsigned h;
  H();                              // 0x005391c0
  ~H();                             // 0x005391d0
  void Assign(Obj* o);              // 0x0047c770
  __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
  H& operator=(const H& o) { Assign(o.Get()); return *this; }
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
  __forceinline void Shrink(int n) {
    if (n == capacity) return;
    if (n > 0) {
      T* nd = new (g_allocDesc) T[n];
      if (data) {
        int c = n < capacity ? n : capacity;
        while (c) { --c; nd[c].Assign(data[c].Get()); }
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

struct Entry {
  int pad_0;
  H h;
  int pad_8[4];
};

namespace Elemental {
struct ShaderBall {
  char pad_0[0x40];
  Entry* entries;   // 0x40
  int count;        // 0x44
  int vf0F(Array<H>* out);
};

// FUNCTION: 0055ecc0
int ShaderBall::vf0F(Array<H>* out) {
  int base = out->capacity;
  out->Resize(count + base);
  int k = base;
  for (int i = 0; i < count; i++) {
    Entry* e = &entries[i];
    Obj* o = e->h.Get();
    if (!o) out->Shrink(out->capacity - 1);
    else out->data[k++].Assign(o);
  }
  return count;
}
}
