// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Map] Loads the data of a map: cut scenes, objects and sound banks.
// NAME: Adept::Mission::Load
#define _SECURE_SCL 0
#include <vector>
#include <new>

struct Table;
extern Table* g_missionTable;                        // 0x0127934c
extern int g_objectDesc;                             // 0x01268cf0
extern int g_bankDesc;                               // 0x01279640

struct HeapVal { void* h; };
extern HeapVal g_heapVal;                             // 0x011e86e0 (by value)
extern void* g_heap;                                  // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, HeapVal heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p, HeapVal) { Mem_FreeOrRelease(p, g_heap); }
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

struct Obj { int f0; unsigned id; };
Obj* Serial_CreateObjectFromClass(Stream* s, Ctx* c, int n, int desc);   // 0x0046dfc0

template<class T> struct ArrayH {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_heapVal) T[n];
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

struct Handle {
  unsigned h;
  Handle() throw();    // 0x51bd10
  void Set(Obj* o) {
    if (o) h = o->id;
    else h = 0;
  }
};
struct Record {
  unsigned __int64 value;
  Record() : value(0) {}
};
struct SoundBank : Obj {
  void LoadInitBankFirst();                      // 0x52c690
};
SoundBank* CreateDataAggregate(int n);            // 0x52d400

namespace Adept {
struct Object {
  void vf01(Stream* s, const Id& id, Ctx* c);     // 0x46d8a0
  char pad_0[0x20];
};
struct Mission : Object {
  std::vector<Record> recs;
  char pad30[0x10];
  ArrayH<Handle> handles;                         // +0x40
  ArrayH<Record> arr;                             // +0x48
  Record q50;
  Handle hRef;
  int pad5c;
  Record q60;
  SoundBank* bank;
  void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 0051d0d0
void Mission::vf01(Stream* s, const Id& id, Ctx* c)
{
  Object::vf01(s, Id(id, g_missionTable), c);
  if (c->count > 0) return;
  int n = 0;
  s->Read(&n, 4);
  for (int i = 0; i < n; ++i) {
    Record rec;
    s->Read(&rec, 8);
    recs.push_back(rec);
  }
  s->Read(&n, 4);
  handles.Resize(n);
  for (int i = 0; i < n; ++i) {
    Handle* p = &handles.data[i];
    p->Set(Serial_CreateObjectFromClass(s, c, 4, g_objectDesc));
  }

  int m;
  s->Read(&m, 4);
  arr.Resize(m);
  for (int i = 0; i < m; ++i)
    s->Read(&arr.data[i], 8);

  if ((id.v & 0xfff00000) < 0x100000) {
    s->Read(&n, 4);
    hRef.Set(Serial_CreateObjectFromClass(s, c, 4, g_objectDesc));
    for (int i = 1; i < n; ++i)
      Serial_CreateObjectFromClass(s, c, 4, g_objectDesc);
  } else {
    bool present;
    s->Read(&present, 1);
    if (present)
      hRef.Set(Serial_CreateObjectFromClass(s, c, 4, g_objectDesc));
  }

  s->Read(&q60, 8);
  s->Read(&q50, 8);
  if ((id.v & 0xfff00000) >= 0x200000) {
    bank = static_cast<SoundBank*>(Serial_CreateObjectFromClass(s, c, 4, g_bankDesc));
    bank->LoadInitBankFirst();
  } else {
    bank = CreateDataAggregate(4);
  }
}
}
