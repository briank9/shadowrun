// STATUS: MATCH
// DOES: [Animation] Loads a recorded movement of a character: directions and pressed buttons for each frame.
// NAME: sr::BipedRecord::Load
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual void Read(void* dst, int n);               // slot 6 (0x18)
};
struct Rec { char pad_0[0xc]; int count; };
struct Finder { int v; int Table_FindIndexBinary(unsigned* key, void* table); };   // 0x48dec0
extern void* g_recordTable;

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

struct Vec3 { float x, y, z; };
struct Elem {
  Vec3 first, second;
  unsigned flag0 : 1;
  unsigned flag1 : 1;
  unsigned flag2 : 1;
  unsigned flag3 : 1;
  Elem() throw();
  Elem& operator=(const Elem&);
};

namespace sr {
struct Record {
  int fields[3];
  void vf01(Stream*, int, Rec*);
};
struct BipedRecord : Record {
  Array<Elem> items;
  int field14;
  void vf01(Stream* s, unsigned* id, Rec* r);
};

// FUNCTION: 00843170
void BipedRecord::vf01(Stream* s, unsigned* id, Rec* r) {
  {
    Finder f;
    Record::vf01(s, f.Table_FindIndexBinary(id, g_recordTable), r);
  }
  if (r->count > 0) return;
  int n;
  s->Read(&n, 4);
  items.Resize(n);
  for (int i = 0; i < n; ++i) {
    s->Read(&items.data[i].first, 12);
    s->Read(&items.data[i].second, 12);
    unsigned char b;
    s->Read(&b, 1);
    items.data[i].flag0 = b;
    s->Read(&b, 1);
    items.data[i].flag1 = b;
    s->Read(&b, 1);
    items.data[i].flag2 = b;
    s->Read(&b, 1);
    items.data[i].flag3 = b;
  }
  s->Read(&field14, 4);
}
}
