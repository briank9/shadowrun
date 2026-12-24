// STATUS: MATCH
// DOES: [Particles] Loads the settings of an emitter along the bones of a character, for very many particles.
// NAME: PixelStorm::HighCapacityEmitterBone::Load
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

extern int g_table;                                    // 0x19421bc
struct Version { unsigned id; Version(const Version& src, int table); };   // 0x48dec0
struct Info { char pad_0[0xc]; int version; };
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual Stream* Serialize(void* p, int size);
};
Stream* ReadStr(Stream* s, WS& str);                  // 0x490350

namespace PixelStorm {
struct EmitterBoneBase {
  void vf01(Stream* s, const Version& ver, Info* info);          // 0x6e5f50
};
struct HighCapacityEmitterBone : EmitterBoneBase {
  char pad_0[0x40];
  Array<WS> f40;
  Array<WS> f48;
  float f50, f54, f58, f5c, f60, f64;
  char pad_68[0xc];
  float f74, f78, f7c, f80, f84, f88;
  void vf01(Stream* s, const Version& key, Info* info);
};

// FUNCTION: 006e3150
void HighCapacityEmitterBone::vf01(Stream* s, const Version& key, Info* info) {
  int count;
  EmitterBoneBase::vf01(s, Version(key, g_table), info);
  if (info->version <= 0) {
    s->Serialize(&f5c, 4)->Serialize(&f60, 4)->Serialize(&f64, 4)
     ->Serialize(&f50, 4)->Serialize(&f54, 4)->Serialize(&f58, 4)
     ->Serialize(&f74, 4)->Serialize(&f78, 4)->Serialize(&f7c, 4)
     ->Serialize(&f80, 4)->Serialize(&f84, 4)->Serialize(&f88, 4);
    s->Serialize(&count, 4);
    f40.Resize(count);
    f48.Resize(count);
    for (int i = 0; i < count; ++i) {
      WS& b = f48.data[i];
      WS& a = f40.data[i];
      Stream* r = ReadStr(s, a);
      ReadStr(r, b);
    }
  }
}
}
