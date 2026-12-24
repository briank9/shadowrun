// STATUS: MATCH
// DOES: [Effects] Destroys an emitter and stops its effect.
// NAME: sr::srEmitter::~srEmitter
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;                           // 0x11e86d8

inline void FreeStr(void* p) { Mem_FreeOrRelease(p, g_heap); }

namespace sr {
struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void V1c();
};
struct Rel { virtual void v00(); virtual void Release(); };
struct Handle {
  unsigned h;
  Target* Get();                                   // 0x6a4f30
};

struct State {
  bool owned;
  Rel* obj;
  Handle h;
  void Reset(int f);                               // 0x7fb8d0
  ~State() {
    if (owned) {
      owned = false;
      if (obj) {
        obj->Release();
        obj = 0;
      }
    } else {
      Target* t = h.Get();
      if (t) {
        t->V1c();
        h.h = 0;
      }
    }
  }
};

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) FreeStr(Rc()); }
};

struct Base {
  virtual ~Base();                                 // 0x46dee0
  char pad_4[8];
};

struct srEmitter : Base {
  State state;     // +0xc
  char pad_18[0xc];
  WS name;         // +0x24
  virtual ~srEmitter();
};

// FUNCTION: 007f71c0
srEmitter::~srEmitter() {
  state.Reset(1);
}
}
