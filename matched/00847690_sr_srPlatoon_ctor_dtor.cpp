// STATUS: MATCH
// DOES: [AI] Destroys a platoon.
// NAME: sr::srPlatoon::~srPlatoon
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct List {
  void UnlinkAndDelete();   // 0x480fc0
  ~List() { UnlinkAndDelete(); }
};
struct Vec {
  void* begin; void* end; void* cap;
  ~Vec() {
    if (begin != 0) Mem_FreeOrRelease(begin, DAT_011e86d8);
    begin = 0; end = 0; cap = 0;
  }
};

namespace gaia {
struct Platoon {
  virtual ~Platoon();   // 0x5a22a0
  char pad_4[0x1f8 - 4];
};
}

namespace sr {
struct srPlatoon : gaia::Platoon {
  List l1f8;            // +0x1f8
  int pad_1fc[5];
  Vec v210;             // +0x210
  int pad_21c;
  Vec v220;             // +0x220
  List l22c;            // +0x22c
  int pad_230[3];
  List l23c;            // +0x23c
  void FlushAndClear(); // 0x846f70
  virtual ~srPlatoon();
};

// FUNCTION: 00847690
srPlatoon::~srPlatoon()
{
  FlushAndClear();
}
}
