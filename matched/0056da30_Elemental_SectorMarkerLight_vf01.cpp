// STATUS: MATCH
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); } };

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

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual void Read(void* dst, int n);                // slot 6 (0x18)
};
struct Rec { char pad_0[0xc]; int count; };
void __cdecl Stream_ReadWString(Stream* s, WS* w);    // 0x490460
extern int DAT_01279b68;
struct BinTable {
  int v;
  BinTable() {}
  int FindIndexBinary(int key, int table);            // 0x48dec0
};

namespace Elemental {
struct Light {
  void vf01(Stream* s, int idx, Rec* r);              // 0x54ff30
  char pad_0[0x570];
};
struct SectorMarkerLight : Light {
  Array<WS> names;                                    // +0x570
  void vf01(Stream* s, int key, Rec* r);
};

// FUNCTION: 0056da30
void SectorMarkerLight::vf01(Stream* s, int key, Rec* r) {
  Light::vf01(s, BinTable().FindIndexBinary(key, DAT_01279b68), r);
  if (r->count > 0) return;
  int n;
  s->Read(&n, 4);
  names.Resize(n);
  for (int i = 0; i < n; i++) Stream_ReadWString(s, &names.data[i]);
}
}
