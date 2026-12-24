// STATUS: MATCH
// DOES: [AI] Loads the list of rooms of an AI map.
// NAME: Adept::AI_RoomPop::Load
// Adept::AI_RoomPop::vf01: base load with the index looked up in the global table, then (record count <= 0)
// reads a count, resizes the object-pointer array and creates that many child objects into it.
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

struct Obj;
struct Factory;
extern Factory* DAT_012793ec;
extern int DAT_012793e8;
Obj* Obj_Create(Stream* s, Rec* r, int n, Factory* f);  // 0x46dfc0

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
struct AI_RoomPop : ControlBase {
  Array<Obj*> objs;                                   // +0xc
  void vf01(Stream* s, int key, Rec* r);
};

// FUNCTION: 005209e0
void AI_RoomPop::vf01(Stream* s, int key, Rec* r) {
  ControlBase::Load(s, BinTable().FindIndexBinary(key, DAT_012793e8), r);
  if (r->count > 0) return;
  int n;
  s->Read(&n, 4);
  objs.Resize(n);
  for (int i = 0; i < n; i++) {
    Obj* o = Obj_Create(s, r, 4, DAT_012793ec);
    if (r->count > 0) return;
    objs.data[i] = o;
  }
}
}
