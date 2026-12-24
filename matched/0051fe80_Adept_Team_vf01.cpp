// STATUS: MATCH
// DOES: [Teams] Loads a team: number, name and two colours.
// NAME: Adept::Team::Load
struct Table;
extern Table* DAT_012793e0;

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Id { unsigned v; Id(const Id& src, Table* t); };   // 0x0048dec0

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct Elem {
  int a, b;
  Elem();                                    // 0x00409360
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

struct Vec4 {
  float x, y, z, w;
  Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

struct Enc { unsigned v; void Forward(void* p); };          // 0x004ea9b0
void ReadA(Stream* s, void* p);                              // 0x004e9230
void ReadB(Stream* s, Enc* p);                               // 0x004eaa20
void ReadArr(Stream* s, Array<Elem>* a);                     // 0x004e6750

namespace Adept {
struct Receiver {
  void vf01(Stream* s, const Id& id, Ctx* c);   // 0x004eec40
  char pad_0[0x2c];
};

struct Team : Receiver {
  int f2c;            // +0x2c
  Vec4 v30;           // +0x30
  Vec4 v40;           // +0x40
  Enc f50;            // +0x50
  int pad_54[2];
  Array<Elem> arr;    // +0x5c
  void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 0051fe80
void Team::vf01(Stream* s, const Id& id, Ctx* c)
{
  Receiver::vf01(s, Id(id, DAT_012793e0), c);
  if (c->count <= 0) {
    ReadA(s, &f2c);
    s->Read(&v30, 0x10);
    ReadB(s, &f50);
    if ((id.v & 0xfff00000) >= 0x200000) {
      ReadArr(s, &arr);
    } else {
      arr.Resize(11);
      s->Read(arr.data, 8);
    }
    if ((id.v & 0xfff00000) >= 0x300000)
      s->Read(&v40, 0x10);
    else
      v40 = v30;
    f50.Forward(&arr);
  }
}
}
