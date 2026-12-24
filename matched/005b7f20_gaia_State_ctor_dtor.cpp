// STATUS: MATCH
// DOES: [AI] Creates the basic part of an AI behaviour with its standard values.
// NAME: gaia::State::State
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS {
  char* s;
  WS() : s(0) {}
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); }
  long* Rc() const { return (long*)(s - 4); }
  WS& operator=(const WS& o) {
    if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8);
    s = o.s;
    if (s != 0) InterlockedIncrement(Rc());
    return *this;
  }
  bool IsBlankWide();   // 0x466dc0
};

struct Desc { int a; WS name; };

namespace Adept {
struct AICoreObject {
  AICoreObject(int a);          // 0x50af70
  virtual ~AICoreObject();
  int f4;
  Desc* desc;
  char pad_c[0x1c - 0xc];
};
}

namespace gaia {
struct State : Adept::AICoreObject {
  WS name;
  struct Z { int v; Z() : v(0) {} } f20z;
  int f24;
  bool f28;
  volatile float f2c;
  float f30;
  int f34;
  int f38;
  bool f3c;
  State(int a);
  virtual ~State();
};

// FUNCTION: 005b7f20
State::State(int a) : Adept::AICoreObject(a), f38(0) {
  if (name.IsBlankWide()) name = desc->name;
  f20z.v = 0;
  f2c = 1000.0f;
  f28 = false;
  f30 = 1.0f;
  f24 = 2;
  f34 = 0;
  f3c = false;
}
}
