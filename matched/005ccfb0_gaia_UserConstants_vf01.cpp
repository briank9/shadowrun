// STATUS: MATCH
// DOES: [Loading] Loads the general settings of the AI.
// NAME: gaia::UserConstants::Load
struct Table;
extern Table* DAT_01279dbc;
extern int DAT_01268cf0;

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Id { unsigned minor : 20; unsigned major : 12; Id(const Id& src, Table* t); };   // 0x0048dec0

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct Obj { int f0; unsigned id; };
Obj* Serial_CreateObjectFromClass(Stream* s, Ctx* c, int n, int desc);   // 0x0046dfc0

struct Handle {
  unsigned h;
  Handle();                                   // 0x005cc9d0
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) { Realloc(n, n); }
    __forceinline void Realloc(const int& n, const int& keep) {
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

namespace gaia {
struct Base {
  void vf01(Stream* s, const Id& id, Ctx* c);   // 0x0046d8a0
  int f0, f4, f8;
};

struct UserConstants : Base {
  float a0c, a10, a14, a18;
  float b1c, b20, b24;
  double c28, c30, c38, c40, c48, c50;
  float d58, d5c, d60, d64, d68, d6c;
  Array<Handle> handles;  // +0x70
  void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 005ccfb0
void UserConstants::vf01(Stream* s, const Id& id, Ctx* c)
{
  Base::vf01(s, Id(id, DAT_01279dbc), c);
  if (c->count <= 0) {
    s->Read(&d5c, 4);
    s->Read(&d60, 4);
    s->Read(&d64, 4);
    s->Read(&d68, 4);
    s->Read(&d6c, 4);
    s->Read(&a0c, 4);
    s->Read(&a10, 4);
    s->Read(&a14, 4);
    s->Read(&a18, 4);
    s->Read(&d58, 4);
    if (id.major >= 1) {
      s->Read(&b1c, 4);
      s->Read(&b20, 4);
      s->Read(&b24, 4);
    }
    if (id.major >= 5) {
      s->Read(&c28, 8);
    }
    if (id.major >= 4) {
      s->Read(&c30, 8);
      s->Read(&c38, 8);
      s->Read(&c40, 8);
      s->Read(&c48, 8);
      s->Read(&c50, 8);
    }

    if (id.major >= 2 && id.major < 3) {
      int dummy;
      s->Read(&dummy, 4);
      s->Read(&dummy, 4);
      s->Read(&dummy, 4);
      s->Read(&dummy, 4);
    }
    if (id.major >= 3) {
      int n;
      s->Read(&n, 4);
      handles.Resize(n);
      for (int i = 0; i < n; i++) {
        bool has;
        s->Read(&has, 1);
        if (has) {
          Handle* p = &handles.data[i];
          Obj* o = Serial_CreateObjectFromClass(s, c, 4, DAT_01268cf0);
          if (o) p->h = o->id; else p->h = 0;
        }
      }
    }
  }
}
}
