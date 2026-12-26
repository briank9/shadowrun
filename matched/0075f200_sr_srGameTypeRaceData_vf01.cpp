// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Loads the data of a race: looks, start weapons, abilities and money bonus.
// NAME: sr::srGameTypeRaceData::Load
#define _SECURE_SCL 0
#include <vector>
#include <new>

struct Table;
extern Table* g_raceTable;

struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E8 {
  int a; int b;
  E8();
};

template<class T> struct Array {
  T* data;
  int capacity;
  __forceinline void Resize(int n) { ResizeKeep(n, n); }
  __forceinline void ResizeKeep(int n, int keep) {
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

Stream* Vec_Resize8Byte(Stream* s, Array<E8>* v);   // 0x004e6750
void ReadValue(Stream* s, void* p);                     // 0x004eaa20

struct StoredValue {
  unsigned v;
  void DecodeXorAndForward(void* idx);          // 0x004ea9b0
};

struct String { char* text; };
Stream* ReadString(Stream*, String*);
struct Values {
    int alloc;
    int *first, *last, *end;
    void reserve(unsigned n);
    void push_back(const int& value);
};

struct Pair51cd80 {
    unsigned __int64 value;
    Pair51cd80() : value(0) {}
};

namespace sr {
struct GameDataBase {
    int data[4];
    void vf01(Stream*, const Id&, Ctx*);
};
struct srGameTypeRaceData : GameDataBase {
    Pair51cd80 f10, f18;
    Array<E8> m20;
    Values m28;
    StoredValue m38;
    int f3c, f40, f44;
    int f48, f4c, f50, f54;
    Pair51cd80 f58, f60, f68, f70, f78;
    String m80;
    int f84;
    int f88;
    bool b8c;
    std::vector<Pair51cd80> m90;
    std::vector<Pair51cd80> ma0;
    void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 0075f200
void srGameTypeRaceData::vf01(Stream* s, const Id& id, Ctx* c)
{
    GameDataBase::vf01(s, Id(id, g_raceTable), c);
    if (c->count > 0) return;

    if ((id.v >> 20) >= 1) {
        if ((id.v >> 20) >= 2) {
            Vec_Resize8Byte(s, &m20);
        } else {
            m20.Resize(11);
            s->Read(m20.data, 8);
        }
    }
    s->Read(&b8c, 1);
    s->Read(&f48, 4);
    s->Read(&f10, 8);
    s->Read(&f18, 8);
    ReadValue(s, &m38);
    m38.DecodeXorAndForward(&m20);
    if ((id.v & 0xfff00000) >= 0x500000)
        s->Read(&f84, 4);
    else
        f84 = 1;

    s->Read(&f58, 8);
    s->Read(&f60, 8);
    s->Read(&f3c, 4);
    s->Read(&f40, 4);
    s->Read(&f44, 4);

    int n;
    s->Read(&n, 4);
    m28.reserve(n);
    for (int i = 0; i < n; ++i) {
        int item;
        s->Read(&item, 4);
        m28.push_back(item);
    }

    if ((id.v & 0xfff00000) < 0x700000) {
        int count;
        s->Read(&count, 4);
        for (int i = 0; i < count; ++i) {
            Pair51cd80 pair;
            s->Read(&pair, 8);
            m90.push_back(pair);
            ma0.push_back(pair);
        }
    } else {
        int count;
        s->Read(&count, 4);
        for (int i = 0; i < count; ++i) {
            Pair51cd80 pair;
            s->Read(&pair, 8);
            m90.push_back(pair);
        }
        s->Read(&count, 4);
        for (int i = 0; i < count; ++i) {
            Pair51cd80 pair;
            s->Read(&pair, 8);
            ma0.push_back(pair);
        }
    }

    if ((id.v & 0xfff00000) >= 0x300000) {
        s->Read(&f68, 8);
        s->Read(&f70, 8);
        s->Read(&f4c, 4);
        s->Read(&f50, 4);
    }
    if ((id.v & 0xfff00000) >= 0x400000)
        s->Read(&f88, 4);
    if ((id.v & 0xfff00000) >= 0x600000)
        s->Read(&f78, 8);
    if ((id.v & 0xfff00000) >= 0x800000)
        ReadString(s, &m80);
}
}
