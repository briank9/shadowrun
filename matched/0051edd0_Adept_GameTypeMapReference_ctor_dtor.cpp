// STATUS: MATCH
// DOES: [Game modes] Destroys an entry of the map list of a game type.
// NAME: Adept::GameTypeMapReference::~GameTypeMapReference
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();   // 0x466680
extern int DAT_011e86d8;

struct Component46dee0 {
  char pad_4[0x8];
  virtual ~Component46dee0();                                         // 0x46dee0
};

struct Pairs {
  void* p;
  int n;
  ~Pairs() { if (p != 0) Mem_FreeOrRelease(p, DAT_011e86d8); }
};

inline void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(s - 4); } }
};
struct WSW {
  wchar_t* s;
  long* Rc() const { return (long*)((char*)s - 4); }
  ~WSW() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free((char*)s - 4); } }
};

struct Obf {
  unsigned enc;
  ~Obf();                                                       // 0x4eaa00
};

namespace Adept {
struct GameTypeMapReference : Component46dee0 {
  Pairs pairs_0c;
  WSW s14;
  WS s18;
  WS s1c;
  WS s20;
  Obf o24;
  Obf o28;
  WS s2c;
  WS s30;
  WS s34;
  WS s38;
  virtual ~GameTypeMapReference();
};

// FUNCTION: 0051edd0
GameTypeMapReference::~GameTypeMapReference() {
}
}
