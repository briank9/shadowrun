// STATUS: 99.1% only the final u64 compare uses ecx/edx where the original uses edx/eax
struct Table;
struct Elem;
extern Table* DAT_01279644;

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

extern unsigned char DAT_01268cf8;
extern unsigned __int64 DAT_01277b08;

template<class T> struct Array {
    T* data;
    int capacity;
    bool Is(int i) const { return *(const unsigned __int64*)&data[i] == DAT_01277b08; }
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

inline bool Eq(const Elem& e) { return *(const unsigned __int64*)&e == DAT_01277b08; }
void ReadArr8(Stream* s, Array<Elem>* a);                    // 0x004e6750
void ReadArr4(Stream* s, Array<int>* a);                     // 0x00500230

namespace Adept {
struct Receiver {
  void vf01(Stream* s, const Id& id, Ctx* c);   // 0x0046d8a0
  void* vt;
  char pad_4[8];
};

struct FData : Receiver {
  unsigned char cur;    // +0x0c
  unsigned char flag;   // +0x0d
  Array<Elem> a;        // +0x10
  Array<int> b;         // +0x18
  void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 0052e1a0
void FData::vf01(Stream* s, const Id& id, Ctx* c)
{
  Receiver::vf01(s, Id(id, DAT_01279644), c);
  if (c->count <= 0) {
    s->Read(&flag, 1);
    if ((id.v & 0xfff00000) < 0x100000) {
      a.Resize(11);
      s->Read(a.data, 8);
      b.Resize(11);
      s->Read(b.data, 4);
    } else {
      ReadArr8(s, &a);
      ReadArr4(s, &b);
    }
    int k = DAT_01268cf8;
    cur = DAT_01268cf8;
    if (a.Is(k))
      cur = 0;
  }
}
}
