// STATUS: MATCH
// DOES: [Debug] Writes for the debug display whether a bot waits to fire or is firing, with the two accuracy limits.
// NAME: sr::Bot_Fire::GetDebugText
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS { wchar_t* s;
  long* Rc() const { return (long*)((char*)s - 4); }
  WS() : s(0) {}
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, g_heap); } };
bool Float_FormatToWide(WS* h, float f);

struct SharedStr {
  void Assign(const wchar_t* s);   // 0x4010fa
};

extern const wchar_t g_str_nl[];     // 0xf1a264
extern const wchar_t g_str_end[];    // 0xf2cc64

namespace gaia {
struct State_Migrate {
  void vf40(SharedStr* s, int x);   // 0x5b81a0
};
}

namespace sr {
struct Bot_Fire : gaia::State_Migrate {
  char pad_0[0x5c];
  float wait;       // +0x5c
  float fire;       // +0x60
  char pad_64[0x18];
  int mode;         // +0x7c
  void vf40(SharedStr* s, int x);
};
}

// FUNCTION: 0081bc60
void sr::Bot_Fire::vf40(SharedStr* s, int x)
{
  WS a;
  WS b;
  Float_FormatToWide(&a, wait);
  Float_FormatToWide(&b, fire);
  gaia::State_Migrate::vf40(s, x);
  switch (mode) {
  case 0:
    s->Assign(L"  Waiting to fire: ");
    s->Assign(a.s);
    s->Assign(g_str_nl);
    s->Assign(b.s);
    break;
  case 1:
    s->Assign(L"  Firing: ");
    s->Assign(a.s);
    s->Assign(g_str_nl);
    s->Assign(b.s);
    break;
  }
  s->Assign(g_str_end);
}
