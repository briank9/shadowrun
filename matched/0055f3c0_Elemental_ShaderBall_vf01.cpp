// STATUS: 99.3% read loop fixed by binding the element twice (ReadKey2(s, a40.data[i], a40.data[i])); both Resize loops are while (c) { --c; ... }; left: Elem Resize copy loop adds the base offset before the index (4 instructions)
// DOES: [Rendering] Loads the ShaderBall element from a stream, resolves its cached resources and removes entry 0x2e.
// NOTE: The volatile reference to data in Array::Resize is a no-code knob that only steers the address form.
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
  __forceinline void Release() {
    TestNode* o = Resolve(&g_HandleTable[h & 0xffff], h);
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
  Elem& operator=(const Elem& o) { a = o.a; h.Assign(&o.h); key = o.key; f10 = o.f10; return *this; }
};

struct V4 { float x, y, z, w; V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; T* volatile& dr = (T* volatile&)data; nd[c] = dr[c]; }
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

template<class T> struct Array2 {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_tls) T[n];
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

void __cdecl ReadArrayInt(Stream* s, Array2<int>* a);   // 0x55e470
void __cdecl ReadArrayV4(Stream* s, Array2<V4>* a);     // 0x50fd10

inline void ReadKey(Stream* s, Elem& e) { s->Read(&e.key, 8)->Read(&e.a, 4); }
inline void ReadKey2(Stream* s, Elem& e1, Elem& e2) { s->Read(&e1.key, 8)->Read(&e2.a, 4); }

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
  s->Read(&key78, 8);
  Cache_FindOrCreatePush(&key78, 0, this, &ref, (void*)&Callback_564600, (char*)this + 0x2c);
  int n;
  s->Read(&n, 4);
  a40.Resize(n);
  for (int i = 0; i < n; i++) {
    ReadKey2(s, a40.data[i], a40.data[i]);
    s->Read(&a40.data[i].f10, 4);
    a40.data[i].h.Release();
    if (a40.data[i].key != 0)
      Cache_FindOrCreatePush(&a40.data[i].key, 0, this, &a40.data[i].h.h, (void*)&Callback_546840, (char*)this + 0x2c);
  }
  ReadArrayInt(s, &a48);
  ReadArrayV4(s, &a50);
  s->Read(&field_80, 4);
  s->Read(&flag_84, 1);
  f58 = 0.0f;
  for (int i = 0; i < a48.capacity; i++) {
    if (a48.data[i] == 0x2e) {
      f58 = a50.data[i].x;
      for (int j = i + 1; j < a48.capacity; j++) {
        a48.data[j - 1] = a48.data[j];
        a50.data[j - 1] = a50.data[j];
      }
      a48.Resize(a48.capacity - 1);
      a50.Resize(a50.capacity - 1);
      i--;
    }
  }
}
}
