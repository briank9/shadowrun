// STATUS: MATCH
// DOES: [Particles] Loads the settings of an emitter that draws ribbons between two bones, for very many particles.
// NAME: PixelStorm::HighCapacityEmitterRibbonBone::Load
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
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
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

extern int g_table;                                    // 0x19421b0
struct Finder { int Find(int key, int table); };       // 0x48dec0
inline int Lookup(int key) { Finder f; return f.Find(key, g_table); }
struct Info { char pad_0[0xc]; int version; };
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Serialize(void* p, int size);
};
Stream* ReadStr(Stream* s, WS& str);                  // 0x490350

namespace PixelStorm {
struct EmitterBoneBase {
  void vf01(Stream* s, int idx, Info* info);          // 0x6e5f50
};
struct HighCapacityEmitterRibbonBone : EmitterBoneBase {
  char pad_0[0x40];
  int f40[6];                                         // +0x40
  Array<WS> f58;                                      // +0x58
  Array<WS> f60;                                      // +0x60
  void vf01(Stream* s, int key, Info* info);
};

// FUNCTION: 006e0a20
void HighCapacityEmitterRibbonBone::vf01(Stream* s, int key, Info* info) {
  EmitterBoneBase::vf01(s, Lookup(key), info);
  if (info->version <= 0) {
    s->Serialize(f40, 0x18);
    f58.Resize(1);
    f60.Resize(1);
    WS& b = f60.data[0];
    WS& a = f58.data[0];
    Stream* r = ReadStr(s, a);
    ReadStr(r, b);
  }
}
}
