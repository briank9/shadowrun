// STATUS: MATCH
// DOES: [Game logic] Creates the mission script condition about objects in an area with its standard values.
// NAME: gaia::Condition_IsWithin::Condition_IsWithin
// gaia::Condition_IsWithin constructor.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

namespace gaia {
struct Condition {
  Condition(int p);
  virtual ~Condition();
  char pad_8[0x58];
  double f60;
};

struct StrPair {
  int d[2];
  StrPair();           // 0x586510
  ~StrPair();          // 0x5865e0
};

struct VecD {
  int al;
  void* first;   // +0xa4
  void* last;
  void* end;
  VecD() : first(0), last(0), end(0) {}
  ~VecD() {
    if (first != 0) Mem_FreeOrRelease(first, DAT_011e86d8);
    first = 0; last = 0; end = 0;
  }
};

struct List {
  int al;
  void* head;
  int size;
  int fc;
  void* Buynode();     // 0x46c750
  List() { head = Buynode(); size = 0; fc = -1; }
  ~List();             // 0x480fc0
};

struct Condition_IsWithin : Condition {
  char f68;
  char f69;
  char f6a;
  char f6b;
  char f6c;
  char f6d;
  char pad_6e[6];
  StrPair f74;        // +0x74
  char pad_7c[0x24];
  VecD fa0;           // +0xa0
  List fb0;           // +0xb0
  Condition_IsWithin(int p);
  virtual ~Condition_IsWithin();
};

// FUNCTION: 005b1870
Condition_IsWithin::Condition_IsWithin(int p) : Condition(p)
{
  f69 = 1;
  f68 = 1;
  f6b = 0;
  f6a = 0;
  f6c = 0;
  f6d = 0;
}
}
