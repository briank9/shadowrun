// STATUS: MATCH
// DOES: [HUD] Makes an item entry of the buy screen equal to another one.
// NAME: BuyItem_Assign
// Compiler-generated Rec::operator= (two refcounted WS members, an out-of-line NodeRef::operator=, +0xc not copied).
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS& operator=(const WS& o) {
    if (s != 0 && InterlockedDecrement(Rc()) == 0)
      Mem_FreeOrRelease(s - 4, DAT_011e86d8);
    s = o.s;
    if (s != 0)
      InterlockedIncrement(Rc());
    return *this;
  }
};

struct Nop {
  int v;
  Nop& operator=(const Nop&) { return *this; }
};

struct NodeRef {
  unsigned h;
  NodeRef& operator=(const NodeRef& o);
};

struct Rec {
  WS name;
  int f4;
  int f8;
  Nop fc;
  int f10;
  int f14;
  int f18;
  int f1c;
  NodeRef ref;
  int f24;
  float f28;
  int f2c;
  WS name2;
  char b34;
  char b35;
};

// FUNCTION: 009240a0 ??4Rec@@QAEAAU0@ABU0@@Z
Rec& (Rec::*Use())(const Rec&) { return &Rec::operator=; }
