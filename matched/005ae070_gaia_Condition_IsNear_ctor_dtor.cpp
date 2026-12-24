// STATUS: MATCH
// DOES: [Game logic] Destroys the mission script condition about the distance of objects.
// NAME: gaia::Condition_IsNear::~Condition_IsNear
// gaia::Condition_IsNear destructor: the dword vectors at +0xa8 and +0x98 (inline tidy) and the string pair at
// +0x6c (0x5865e0) released IN THE BODY (EH map has only the base state), then base gaia::Condition.
// Same shape as matched/005b0170 (Condition_OnScreen).
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

namespace gaia {
struct Condition {
  virtual ~Condition();
  char pad_4[0x64];
};

struct StrPair {
  int d[0xb];
  void Release();
};

struct VecD {
  int al;
  void* first;
  void* last;
  void* end;
  void Tidy() {
    if (first != 0) Mem_FreeOrRelease(first, DAT_011e86d8);
    first = 0; last = 0; end = 0;
  }
};

struct Condition_IsNear : Condition {
  char pad_68[4];
  StrPair f6c;        // +0x6c
  VecD f98;           // +0x98
  VecD fa8;           // +0xa8
  float fb8;
  virtual ~Condition_IsNear();
};

// FUNCTION: 005ae070
Condition_IsNear::~Condition_IsNear()
{
  fa8.Tidy();
  f98.Tidy();
  f6c.Release();
}
}
