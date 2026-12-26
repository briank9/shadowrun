// STATUS: MATCH
// DOES: [Objects] Loads the settings of any object that can be seen and touched from the game data.
// NAME: sr::Object::Model::Load
struct Table;
extern Table* g_1957ce0;
struct Id {
    unsigned v;
    Id(const Id& src, Table* t);              // 0x48dec0
};
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(); virtual void s4(); virtual void s5();
    virtual void Read(void* dst, int size);
};
struct Ctx { char pad_0[0xc]; int count; };
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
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
struct Pair409360 {
  int a, b;
  Pair409360() throw();              // 0x409360
  Pair409360(int x, int y) : a(x), b(y) {}
};
struct Blob8 { int d[2]; };
struct Thing110 { int d[2]; };
struct Thing128 { int d[2]; };
void Ser110(Stream* s, Thing110* p);   // 0x4e6750
void Ser128(Stream* s, Thing128* p);   // 0x4b8a10

namespace sr {
struct BaseModel {
  char pad_0[0x88];
  void vf01(Stream* s, const Id& id, Ctx* c);                   // 0x61abe0
};
struct ObjectModel : BaseModel {
  char c88, c89, c8a, c8b, c8c, c8d, c8e, c8f, c90, c91, c92, c93;
  int i94, i98, i9c, ia0, ia4, ia8, iac, ib0, ib4, ib8, ibc, ic0, ic4, ic8, icc, id0;
  Array<Pair409360> arr;     // 0xd4
  int dc;
  Blob8 qe0, qe8, qf0, qf8, q100, q108;
  Thing110 t110;
  int i118, i11c;
  Blob8 q120;
  Thing128 t128;
  void vf01(Stream* s, const Id& id, Ctx* c);
};
}

// FUNCTION: 007f4ae0
void sr::ObjectModel::vf01(Stream* s, const Id& id, Ctx* c)
{
  int n;
  BaseModel::vf01(s, Id(id, g_1957ce0), c);
  if (c->count <= 0) {
    s->Read(&c89, 1);
    s->Read(&i98, 4);
    s->Read(&q108, 8);
    s->Read(&c8d, 1);
    s->Read(&c8e, 1);
    s->Read(&ia4, 4);
    s->Read(&c8f, 1);
    s->Read(&c90, 1);
    s->Read(&iac, 4);
    s->Read(&ia0, 4);
    s->Read(&qe0, 8);
    s->Read(&i9c, 4);
    s->Read(&qf8, 8);
    s->Read(&q100, 8);
    s->Read(&c88, 1);
    s->Read(&ia8, 4);
    s->Read(&i94, 4);
    s->Read(&qf0, 8);
    s->Read(&n, 4);
    arr.Resize(n);
    for (int i = 0; i < n; ++i) {
      Pair409360 e(0, 0);
      s->Read(&e, 8);
      arr.data[i] = e;
    }
    s->Read(&c8a, 1);
    if ((id.v & 0xfff00000) >= 0x1400000)
      s->Read(&c8b, 1);
    s->Read(&c91, 1);
    s->Read(&i118, 4);
    s->Read(&q120, 8);
    s->Read(&qe8, 8);
    if ((id.v & 0xfff00000) >= 0xd00000)
      Ser110(s, &t110);
    if ((id.v & 0xfff00000) >= 0xe00000) {
      s->Read(&ib4, 4);
      s->Read(&id0, 4);
      s->Read(&icc, 4);
      s->Read(&ib8, 4);
      s->Read(&ibc, 4);
      s->Read(&ic0, 4);
    }
    if ((id.v & 0xfff00000) >= 0xf00000) {
      s->Read(&ic4, 4);
      s->Read(&ic8, 4);
    }
    if ((id.v & 0xfff00000) >= 0x1500000)
      s->Read(&ib0, 4);
    if ((id.v & 0xfff00000) >= 0x1000000)
      Ser128(s, &t128);
    if ((id.v & 0xfff00000) >= 0x1300000)
      s->Read(&c92, 1);
    if ((id.v & 0xfff00000) >= 0x1700000)
      s->Read(&c8c, 1);
  }
}
