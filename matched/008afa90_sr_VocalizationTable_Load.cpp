// STATUS: 90.1% push_back temp gets its own slot and a late store (original: shares the new-temp slot, stored right after the ctor); frame 4 bytes larger
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern int g_vocTable;                                // 0x01959e00

struct Stream {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void Read(void* dst, unsigned n);            // slot 6 (+0x18)
};

struct Rec {
  char pad_0[0xc];
  int count;                                           // +0x0c
};

struct BinTable {
  int d;
  int FindIndexBinary(unsigned* key, int table);       // 0x48dec0
};

struct Pair {
  int a, b;
  Pair();                                              // 0x409360
  Pair& operator=(const Pair& o) { a = o.a; b = o.b; return *this; }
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
void __cdecl Serialize(Stream* s, Array<Pair>* a);     // 0x4e6750

struct EncVal {
  int v;
  void Decode(Array<Pair>* tbl);                       // 0x4ea9b0
};

struct Def8 { __int64 v; };
extern Def8 g_def;                                    // 0x01277b08

struct Vocalization {
  Def8 a, b, c;                                        // +0x00..+0x14
  EncVal e[7];                                         // +0x18..+0x30
  char pad_34[0xb0 - 0x34];
  static void* operator new(unsigned int n) {
    void* p = Mem_AllocWithTlsHeap(n, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  Vocalization();                                      // 0x8ae890
  void Load(Stream* s, unsigned* key, Rec* r);         // 0x8aedf0
};

struct VPtrVec {
  int alval;
  Vocalization** _Myfirst;
  Vocalization** _Mylast;
  Vocalization** _Myend;
  unsigned size() const { return _Myfirst == 0 ? 0 : _Mylast - _Myfirst; }
  unsigned capacity() const { return _Myfirst == 0 ? 0 : _Myend - _Myfirst; }
  void reserve(unsigned n);                            // 0x8af800
  void _Insert_n(Vocalization** where, unsigned n, Vocalization* const& v); // 0x8af5e0
  void push_back(Vocalization* v) {
    if (size() < capacity()) {
      Vocalization** p = _Mylast; *p = v; _Mylast = p + 1;
    } else
      _Insert_n(_Mylast, 1, v);
  }
  Vocalization*& operator[](unsigned i) { return _Myfirst[i]; }
};


struct ResBase {
  virtual void vf00();
  void LoadStreamPos(Stream* s, int idx, Rec* r);      // 0x46d8a0
  int pad_4[2];
};

namespace sr {
struct VocalizationTable : ResBase {
  VPtrVec list;                                        // +0x0c
  Array<Pair> table;                                   // +0x1c
  void Load(Stream* s, unsigned* key, Rec* r);
};

// FUNCTION: 008afa90
void VocalizationTable::Load(Stream* s, unsigned* key, Rec* r)
{
  {
    BinTable t;
    LoadStreamPos(s, t.FindIndexBinary(key, g_vocTable), r);
  }
  if (r->count > 0) return;
  if ((*key & 0xfff00000) >= 0x200000) {
    Serialize(s, &table);
  } else {
    table.Resize(11);
    Pair* d = table.data;
    s->Read(d, 8);
  }
  int count;
  s->Read(&count, 4);
  list.reserve(count);
  for (int i = 0; i < count; i++) {
    Vocalization* v = new Vocalization;
    v->Load(s, key, r);
    v->e[0].Decode(&table);
    v->e[1].Decode(&table);
    v->e[2].Decode(&table);
    v->e[3].Decode(&table);
    v->e[4].Decode(&table);
    v->e[5].Decode(&table);
    v->e[6].Decode(&table);
    list.push_back(v);
  }
  list[0]->a = g_def;
  list[0]->b = g_def;
  list[0]->c = g_def;
}
}
