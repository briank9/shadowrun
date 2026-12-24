// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Game modes] Loads a game type: rules, maps and teams.
// NAME: Adept::GameType::Load
#include <new>
struct Table;
extern Table* g_gameTypeTable;
extern int g_handleClass;  // 0x1268cf0
extern int g_aggregateClass;  // 0x1279640

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
struct HeapVal { void* h; };
extern HeapVal g_heapVal;                             // 0x011e86e0 (by value)
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, HeapVal heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void* operator new[](unsigned int bytes, HeapVal h) {
  void* p = Mem_AllocWithTlsHeap(bytes, h);
  if (!p) throw std::bad_alloc();
  return p;
}

struct Id { unsigned v; Id(const Id& src, Table* t); };   // 0x0048dec0

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual Stream* Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct Obj { int f0; unsigned id; void Init(); };
Obj* Serial_CreateObjectFromClass(Stream* s, Ctx* c, int n, int desc);   // 0x0046dfc0

struct HandleA { unsigned h; HandleA(); };    // 0x004e6710
struct HandleB { unsigned h; HandleB(); };    // 0x004e6730

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) { Realloc(n, n); }
    __forceinline void Realloc(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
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
template<class T> struct ArrayH {
    T* data;
    int capacity;
    __forceinline void Resize(int n) { Realloc(n, n); }
    __forceinline void Realloc(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_heapVal) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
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


struct Elem { int a, b; Elem(); };
struct Enc { unsigned v; void Forward(void* p); };
void ReadA(Stream*, void*);
void ReadB(Stream*, Enc*);
void ReadArr(Stream*, Array<Elem>*);
Obj* Adept_CreateDataAggregate(int);

namespace Adept {
struct Receiver {
  char pad_0[0x1c];
  void vf01(Stream*, const Id&, Ctx*);
};

struct GameType : Receiver {
  Array<Elem> arr;
  ArrayH<HandleB> handles24;
  bool flag2c;
  int field30;
  bool flag34;
  int field38;
  Enc field3c;
  int field40;
  Array<HandleA> handles44;
  char pad4c[0x60 - 0x4c];
  int field60;
  Obj* aggregate;
  void vf01(Stream*, const Id&, Ctx*);
};

// FUNCTION: 004e77a0
void GameType::vf01(Stream* s, const Id& id, Ctx* c)
{
  int n;
  Receiver::vf01(s, Id(id, g_gameTypeTable), c);
  if (c->count <= 0) {
    s->Read(&flag2c, 1);
    s->Read(&field30, 4);
    s->Read(&flag34, 1);
    s->Read(&field38, 4);

    s->Read(&n, 4);
    handles44.Resize(n);
    for (int i = 0; i < n; ++i) {
      HandleA* h = &handles44.data[i];
      Obj* o = Serial_CreateObjectFromClass(s, c, 4, g_handleClass);
      if (o) h->h = o->id; else h->h = 0;
    }

    ReadB(s, &field3c);
    if ((id.v & 0xfff00000) >= 0x200000) {
      ReadArr(s, &arr);
    } else {
      arr.Resize(11);
      s->Read(arr.data, 8);
    }
    field3c.Forward(&arr);

    s->Read(&n, 4);
    handles24.Resize(n);
    for (int j = 0; j < n; ++j) {
      HandleB* h = &handles24.data[j];
      Obj* o = Serial_CreateObjectFromClass(s, c, 4, g_handleClass);
      if (o) h->h = o->id; else h->h = 0;
    }
    s->Read(&field60, 4);
    if ((id.v & 0xfff00000) >= 0x100000) {
      aggregate = Serial_CreateObjectFromClass(s, c, 4, g_aggregateClass);
      aggregate->Init();
    } else {
      aggregate = Adept_CreateDataAggregate(4);
    }
    if ((id.v & 0xfff00000) >= 0x300000)
      ReadA(s, &field40);
  }
}
}
