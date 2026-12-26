// STATUS: MATCH
// DOES: [Camera] Loads a cut scene with the ids of its object files.
// NAME: Adept::Cinema::Load
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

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
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void Read(void* dst, int n);                // slot 6 (0x18)
};

struct Rec {
  char pad_0[0xc];
  int count;                                          // +0xc
};

struct WS { char* s; };
void __cdecl Stream_ReadWString(Stream* s, WS* w);    // 0x490460

struct Pair409360 {
  int a;
  int b;
  Pair409360();                                             // 0x409360
};

extern int DAT_01279344;

struct BinTable {
  int v;
  BinTable() {}
  int FindIndexBinary(int key, int table);            // 0x48dec0
};

struct ControlBase {
  void Load(Stream* s, int idx, Rec* r);              // 0x46d8a0
  char pad_0[0xc];
};

namespace Adept {
struct Cinema : ControlBase {
  WS name;                                            // +0xc
  Array<Pair409360> items;                                  // +0x10
  char pad_18[0x11];
  char flag;                                          // +0x29
  void vf01(Stream* s, int key, Rec* r);
};

// FUNCTION: 0051b3d0
void Cinema::vf01(Stream* s, int key, Rec* r) {
  ControlBase::Load(s, BinTable().FindIndexBinary(key, DAT_01279344), r);
  if (r->count > 0) return;
  Stream_ReadWString(s, &name);
  int n;
  s->Read(&n, 4);
  items.Resize(n);
  for (int i = 0; i < n; i++) s->Read(&items.data[i], 8);
  s->Read(&flag, 1);
}
}
