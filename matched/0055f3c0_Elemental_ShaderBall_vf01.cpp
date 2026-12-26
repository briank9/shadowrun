// STATUS: MATCH
// DOES: [Rendering] Loads the ShaderBall element from a stream, resolves its cached resources and removes entry 0x2e.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
struct Table;
extern Table* DAT_01279b04;

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern void* g_tlsHeap;                               // 0x011e86e0 (value)
struct TlsHeap {}; static TlsHeap g_tls;
inline void* operator new[](unsigned int bytes, TlsHeap) {
    void* p = Mem_AllocWithTlsHeap(bytes, g_tlsHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
}

struct Id { unsigned v; Id(const Id& src, Table* t); };   // 0x0048dec0

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual Stream* Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct TestNode { char pad_0[0xc]; long rc; void vf07(); };
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct HandleEntry { TestNode* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline TestNode* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

void __cdecl Cache_FindOrCreatePush(unsigned __int64* a, int b, void* c, unsigned* d, void* e, void* f);
void __cdecl Callback_546840();
void __cdecl Callback_564600();

struct Handle {
  unsigned h;
  Handle() : h(0) {}
  ~Handle();                                   // 0x40155f
  void Assign(const Handle* o);                // 0x49b540
  Handle& operator=(const Handle& o) { Assign(&o); return *this; }
  __forceinline TestNode* Object() const { HandleEntry* entry = &g_HandleTable[h & 0xffff]; return Resolve(entry, h); }
  __forceinline void Release() {
    TestNode* o = Object();
    if (o && InterlockedDecrement(&o->rc) == 0) o->vf07();
    h = 0;
  }
};

struct Elem {
  int a;
  Handle h;
  union { unsigned __int64 key; unsigned k2[2]; };
  int f10;
  Elem() : key(0) {}
  Elem& operator=(const Elem& o) { a = o.a; h = o.h; k2[0] = o.k2[0]; k2[1] = o.k2[1]; f10 = o.f10; return *this; }
};

struct V4 { float x, y, z, w; V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };

inline int Min(int a, int b) { return a < b ? a : b; }
template<class T> struct Array {
    T* data;
    int capacity;
    int Size() const { return capacity; }
    T& At(int i) { T& r = data[i]; return r; }
    T& operator[](int i) { return At(i); }
    __forceinline void Free() { delete[] data; data = 0; }
    __forceinline void Resize(int n) {
        if (n == Size()) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = Min(n, Size());
                while (c) { --c; T& from = (*this)[c]; T& to = nd[c]; to = from; }
                delete[] data;
            }
            data = nd;
        } else {
            Free();
        }
        capacity = n;
    }
};

template<class T> struct Array2 {
    T* data;
    int capacity;
    int Size() const { return capacity; }
    T& At(int i) { T& r = data[i]; return r; }
    T& operator[](int i) { return At(i); }
    __forceinline void Free() { delete[] data; data = 0; }
    __forceinline void Resize(int n) {
        if (n == Size()) return;
        if (n > 0) {
            T* nd = new (g_tls) T[n];
            if (data) {
                int c = Min(n, Size());
                while (c) { --c; T& from = (*this)[c]; T& to = nd[c]; to = from; }
                delete[] data;
            }
            data = nd;
        } else {
            Free();
        }
        capacity = n;
    }
};

void __cdecl ReadArrayInt(Stream* s, Array2<int>* a);   // 0x55e470
void __cdecl ReadArrayV4(Stream* s, Array2<V4>* a);     // 0x50fd10

template<class T> inline Stream* ReadValue(Stream* s, T& v) { return s->Read(&v, sizeof(T)); }
inline void ReadKey2(Stream* s, Elem& e1, Elem& e2) { Stream* next = s->Read(&e1.key, 8); next->Read(&e2.a, 4); }

namespace Elemental {
struct Base49 {
  virtual void v00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  char pad_4[0x40 - 4];
};

struct ShaderBall : Base49 {
  Array<Elem> a40;
  Array2<int> a48;
  Array2<V4> a50;
  float f58;
  char pad_5c[0x70 - 0x5c];
  unsigned ref;
  int field_74;
  unsigned __int64 key78;
  int field_80;
  bool flag_84;
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 0055f3c0
void ShaderBall::vf01(Stream* s, const Id& id, Ctx* c)
{
  Base49::vf01(s, Id(id, DAT_01279b04), c);
  if (c->count > 0) return;
  ReadValue(s, key78);
  Cache_FindOrCreatePush(&key78, 0, this, &ref, (void*)&Callback_564600, (char*)this + 0x2c);
  int n;
  ReadValue(s, n);
  a40.Resize(n);
  for (int i = 0; i < n; i++) {
    ReadKey2(s, a40[i], a40[i]);
    ReadValue(s, a40[i].f10);
    a40[i].h.Release();
    if (a40[i].key != 0)
      Cache_FindOrCreatePush(&a40[i].key, 0, this, &a40[i].h.h, (void*)&Callback_546840, (char*)this + 0x2c);
  }
  ReadArrayInt(s, &a48);
  ReadArrayV4(s, &a50);
  ReadValue(s, field_80);
  ReadValue(s, flag_84);
  f58 = 0.0f;
  for (int i = 0; i < a48.Size(); i++) {
    if (a48[i] == 0x2e) {
      f58 = a50[i].x;
      for (int j = i + 1; j < a48.Size(); j++) {
        a48[j - 1] = a48[j];
        a50[j - 1] = a50[j];
      }
      a48.Resize(a48.Size() - 1);
      a50.Resize(a50.Size() - 1);
      i--;
    }
  }
}
}
