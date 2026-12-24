// STATUS: MATCH
// DOES: [Data] Destroys a player profile with its lists and texts.
// NAME: sr::PlayerProfile::~PlayerProfile
// sr::PlayerProfile virtual destructor (layout from the ctor 00742590).
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();
extern int g_heap;   // 0x11e86d8

inline void __cdecl operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Node {
  virtual ~Node();   // 0x46dee0
  int pad_4[3];
};

struct D1 {          // refcounted string
  char* s;
  int pad[14];
  long* Rc() const { return (long*)(s - 4); }
  static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
  ~D1() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(s - 4); } }
};

struct Sub50 {
  int pad[0x50 / 4];
};

struct D2 {
  void* a;
  int b;
  ~D2() { if (a) Mem_FreeOrRelease(a, g_heap); }
};

struct E16 {         // dtor 0x45b7b0
  int d[4];
  ~E16();
};

struct D3 {
  E16* a;
  int b;
  ~D3() { delete[] a; }
};

namespace sr {
struct PlayerProfile : Node {
  int f_10;
  D1 m_14;
  Sub50 m_50;
  int pad_a0;
  D2 m_a4;
  D2 m_ac;
  int pad_b4[4];
  int f_c4;
  int pad_c8[16];
  D3 m_108;
  D3 m_110;
  virtual ~PlayerProfile();
};

// FUNCTION: 00741460
PlayerProfile::~PlayerProfile() {
}
}
