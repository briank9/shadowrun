// STATUS: MATCH
// DOES: [Effects] Loads the description of beams that an effect shoots: length, time, spread, effects at both ends, names of body parts.
// NAME: sr::SegmentEvent::Load
// sr::SegmentEvent::vf01 (Load): base load with the table index, then versioned field reads and two counted
// WString arrays (game Array<WS>, resized in place).
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS& operator=(const WS& o) {
    if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap);
    s = o.s;
    if (s) InterlockedIncrement(Rc());
    return *this;
  }
  static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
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

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int d; int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* g_segEventTable;                          // 0x01959538

struct Obj {
  int d[11];
  Obj();    // 0x586510
  ~Obj();   // 0x5865e0
};
void __cdecl Stream_ReadWStringTemp(Stream* s, Obj* dst);   // 0x586460
void __cdecl Stream_ReadWString(Stream* s, WS* dst);        // 0x490350

struct Obj8 { int a, b; };
struct Vec3 { float x, y, z; };

struct EventBase {
  void vf01(Stream* s, int idx, Header* h);   // 0x49b0e0
};

namespace sr {
struct SegmentEvent : EventBase {
  char pad_0[0x40];
  Obj8 o40;
  Obj8 o48;
  Obj8 o50;
  double d58;
  int i60;
  int i64;
  bool b68;
  char pad_69[7];
  double d70;
  double d78;
  double d80;
  Array<WS> strs;
  Array<WS> items;
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 007f8020
void SegmentEvent::vf01(Stream* s, unsigned* id, Header* h) {
  {
    Finder f;
    EventBase::vf01(s, f.Table_FindIndexBinary(id, g_segEventTable), h);
  }
  if (h->version <= 0) {
    s->Read(&o40, 8);
    s->Read(&o48, 8);
    if ((*id & 0xfff00000) < 0x300000) {
      Obj o;
      WS w;
      Stream_ReadWStringTemp(s, &o);
      Stream_ReadWString(s, &w);
    }
    s->Read(&d58, 8);
    if ((*id & 0xfff00000) < 0x200000) {
      Vec3 v;
      s->Read(&v, 0xc);
      s->Read(&v, 0xc);
    }
    s->Read(&i60, 4);
    s->Read(&b68, 1);
    s->Read(&i64, 4);
    s->Read(&o50, 8);
    if ((*id & 0xfff00000) >= 0x100000) {
      s->Read(&d70, 8);
      s->Read(&d78, 8);
      s->Read(&d80, 8);
      int n;
      s->Read(&n, 4);
      strs.Resize(n);
      for (int i = 0; i < n; i++)
        Stream_ReadWString(s, &strs.data[i]);
    }
    if ((*id & 0xfff00000) >= 0x300000) {
      int n;
      s->Read(&n, 4);
      items.Resize(n);
      for (int i = 0; i < n; i++)
        Stream_ReadWString(s, &items.data[i]);
    }
  }
}
}
