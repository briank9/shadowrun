// STATUS: MATCH
// DOES: [Game logic] Destroys the mission script condition about what can be seen.
// NAME: gaia::Condition_OnScreen::~Condition_OnScreen
// gaia::Condition_OnScreen destructor: Clear() (0x5afea0), then the dword vector at +0xb8 (inline tidy) and the
// string pair at +0x80 (0x5865e0) released IN THE BODY (EH map has only the base state), then base gaia::Condition.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

namespace gaia {
struct Condition {
  virtual ~Condition();
  char pad_4[0x64];
};

struct StrPair {
  int d[2];
  void Release();
};

struct VecD {
  int al;
  void* first;   // +0xbc
  void* last;
  void* end;
  void Tidy() {
    if (first != 0) Mem_FreeOrRelease(first, DAT_011e86d8);
    first = 0; last = 0; end = 0;
  }
};

struct Condition_OnScreen : Condition {
  char pad_68[0x18];
  StrPair f80;        // +0x80
  char pad_88[0x30];
  VecD fb8;           // +0xb8
  void Clear();
  virtual ~Condition_OnScreen();
};

// FUNCTION: 005b0170
Condition_OnScreen::~Condition_OnScreen()
{
  Clear();
  fb8.Tidy();
  f80.Release();
}
}
