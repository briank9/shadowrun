// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Economy] Loads the data of the buy screen: its texts and three lists of goods with their prices, which are stored in scrambled form.
// NAME: sr::BuyMenu::Load
#include <new>
struct Table;
extern Table* g_buyMenuTable;   // 0x1959558

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
struct HeapVal { void* h; };
extern HeapVal g_heapVal;                             // 0x011e86e0 (by value)
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, HeapVal heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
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
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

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

struct E8 { int a; int b; E8(); };
struct E12 { int id; unsigned val; int extra; E12(); ~E12(); };          // 0x7fe590 / 0x7fe570
struct I2 { int lo, hi; };
struct E24 { I2 id; unsigned a; unsigned b; int extra; int pad;
  E24(); ~E24();
  E24& operator=(const E24& o) { id = o.id; a = o.a; b = o.b; extra = o.extra; return *this; } };  // 0x7fe5a0 / 0x7fe580

Stream* Vec_Resize8Byte(Stream* s, Array<E8>* v);   // 0x004e6750
void Ser(Stream* s, void* p);                        // 0x004eaa20

struct StoredValue {
  unsigned v;
  void DecodeXorAndForward(void* idx);          // 0x004ea9b0
};

namespace sr {
struct BuyMenu {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  void BaseRead(Stream* s, const Id& id, Ctx* c);       // 0x0049b0e0
  char pad_4[0xc];
  unsigned key;             // +0x10
  char pad_14[0x40 - 0x14];
  Array<E12> a40;           // +0x40
  ArrayH<E12> a48;          // +0x48
  ArrayH<E24> a50;          // +0x50
  int f58;                  // +0x58
  Array<E8> f5c;            // +0x5c
  StoredValue v[25];        // +0x64 .. +0xc4
  int padc8[2];
  struct Q { int lo, hi; } fd0, fd8, fe0, fe8, ff0, ff8;
};

// FUNCTION: 007fea00
void BuyMenu::vf01(Stream* s, const Id& id, Ctx* c)
{
  BaseRead(s, Id(id, g_buyMenuTable), c);
  if (c->count <= 0) {
    unsigned k = key;
    if ((id.v & 0xfff00000) >= 0x600000) {
      Vec_Resize8Byte(s, &f5c);
    } else {
      f5c.Resize(11);
      s->Read(f5c.data, 8);
    }
    Ser(s, &v[0]);
    Ser(s, &v[1]);
    Ser(s, &v[2]);
    Ser(s, &v[3]);
    Ser(s, &v[4]);
    Ser(s, &v[5]);
    if ((id.v & 0xfff00000) >= 0x400000)
      Ser(s, &v[14]);
    if ((id.v & 0xfff00000) >= 0x200000) {
      Ser(s, &v[7]);
      Ser(s, &v[8]);
      Ser(s, &v[9]);
      Ser(s, &v[10]);
      Ser(s, &v[11]);
      Ser(s, &v[12]);
      Ser(s, &v[13]);
      Ser(s, &v[15]);
      Ser(s, &v[16]);
      Ser(s, &v[17]);
      Ser(s, &v[18]);
      Ser(s, &v[19]);
      Ser(s, &v[20]);
      Ser(s, &v[21]);
      Ser(s, &v[22]);
      Ser(s, &v[23]);
      Ser(s, &v[24]);
    }
    int n;
    int i;
    s->Read(&n, 4);
    a40.Resize(n);
    for (i = 0; i < n; i++) {
      s->Read(&a40.data[i].id, 4);
      if ((id.v & 0xfff00000) >= 0x800000) {
        s->Read(&a40.data[i].val, 4);
      } else {
        unsigned t;
        s->Read(&t, 4);
        a40.data[i].val = (~k & t) | (~t & k);
      }
      a40.data[i].extra = 0;
      if ((id.v & 0xfff00000) >= 0x700000)
        s->Read(&a40.data[i].extra, 4);
    }
    s->Read(&n, 4);
    a48.Resize(n);
    for (i = 0; i < n; i++) {
      s->Read(&a48.data[i].id, 4);
      if ((id.v & 0xfff00000) >= 0x800000) {
        s->Read(&a48.data[i].val, 4);
      } else {
        unsigned t;
        s->Read(&t, 4);
        a48.data[i].val = (~k & t) | (~t & k);
      }
      a48.data[i].extra = 0;
      if ((id.v & 0xfff00000) >= 0x700000)
        s->Read(&a48.data[i].extra, 4);
    }
    s->Read(&n, 4);
    a50.Resize(n);
    for (int j = 0; j < n; j++) {
      s->Read(&a50.data[j].id, 8);
      if ((id.v & 0xfff00000) >= 0x800000) {
        s->Read(&a50.data[j].a, 4);
        s->Read(&a50.data[j].b, 4);
      } else {
        unsigned t;
        s->Read(&t, 4);
        a50.data[j].a = (~k & t) | (~t & k);
        s->Read(&t, 4);
        a50.data[j].b = (~k & t) | (~t & k);
      }
      a50.data[j].extra = 0;
      if ((id.v & 0xfff00000) >= 0x700000)
        s->Read(&a50.data[j].extra, 4);
    }
    Ser(s, &v[6]);
    s->Read(&fd0, 8);
    s->Read(&fd8, 8);
    s->Read(&fe0, 8);
    s->Read(&fe8, 8);
    if ((id.v & 0xfff00000) >= 0x300000)
      s->Read(&ff8, 8);
    if ((id.v & 0xfff00000) < 0x100000) {
      __int64 dummy = 0;
      s->Read(&dummy, 8);
    }
    if ((id.v & 0xfff00000) >= 0x500000) {
      s->Read(&ff0, 8);
      s->Read(&f58, 4);
    }
    v[0].DecodeXorAndForward(&f5c);
    v[1].DecodeXorAndForward(&f5c);
    v[2].DecodeXorAndForward(&f5c);
    v[3].DecodeXorAndForward(&f5c);
    v[4].DecodeXorAndForward(&f5c);
    v[5].DecodeXorAndForward(&f5c);
    v[6].DecodeXorAndForward(&f5c);
    v[7].DecodeXorAndForward(&f5c);
    v[8].DecodeXorAndForward(&f5c);
    v[9].DecodeXorAndForward(&f5c);
    v[10].DecodeXorAndForward(&f5c);
    v[11].DecodeXorAndForward(&f5c);
    v[12].DecodeXorAndForward(&f5c);
    v[13].DecodeXorAndForward(&f5c);
    v[14].DecodeXorAndForward(&f5c);
    v[15].DecodeXorAndForward(&f5c);
    v[16].DecodeXorAndForward(&f5c);
    v[17].DecodeXorAndForward(&f5c);
    v[18].DecodeXorAndForward(&f5c);
    v[19].DecodeXorAndForward(&f5c);
    v[20].DecodeXorAndForward(&f5c);
    v[21].DecodeXorAndForward(&f5c);
    v[22].DecodeXorAndForward(&f5c);
    v[23].DecodeXorAndForward(&f5c);
    v[24].DecodeXorAndForward(&f5c);
  }
}
}
