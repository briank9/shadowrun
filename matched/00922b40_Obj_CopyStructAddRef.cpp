// STATUS: MATCH
// DOES: [HUD] Creates a copy of an item entry of the buy screen.
// NAME: BuyItem_CopyConstruct
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

struct RcStr {
  char* p;
  RcStr(const RcStr& o) : p(o.p) { if (p) InterlockedIncrement((long*)(p - 4)); }
};

struct Handle {
  unsigned h;
  Handle(const Handle& o);                             // 0049aff0
};

struct Obj {
  RcStr name;                                          // +0x00
  int f4;                                              // +0x04
  int f8;                                              // +0x08
  __int64 f10;                                         // +0x10
  int f18;                                             // +0x18
  int f1c;                                             // +0x1c
  Handle h20;                                          // +0x20
  int f24;                                             // +0x24
  float f28;                                           // +0x28
  int f2c;                                             // +0x2c
  RcStr s30;                                           // +0x30
  char b34;                                            // +0x34
  char b35;                                            // +0x35
  Obj(const Obj& o);
};

// FUNCTION: 00922b40
Obj::Obj(const Obj& o)
  : name(o.name), f4(o.f4), f8(o.f8), f10(o.f10), f18(o.f18), f1c(o.f1c), h20(o.h20), f24(o.f24),
    f28(o.f28), f2c(o.f2c), s30(o.s30), b34(o.b34), b35(o.b35) {}
