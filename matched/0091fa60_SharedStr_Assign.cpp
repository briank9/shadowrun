// STATUS: MATCH
// DOES: [HUD] Creates a header entry of the buy screen with its texts.
// NAME: BuyItem_ConstructHeader
// Constructor (returns this): refcounted string members at +0 and +0x30, a zeroed pair at +0x10,
// a zeroed field at +0x20, then the body assigns everything from the arguments.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); } };

struct Pair {
  int a, b;
  Pair() : a(0), b(0) {}
  Pair& operator=(const Pair& o) { a = o.a; b = o.b; return *this; }
};

struct Rec {
  WS name;          // +0x00
  int pad_4[3];
  Pair pos;         // +0x10
  int b;            // +0x18
  int d;            // +0x1c
  int f20;          // +0x20
  int pad_24[3];
  WS text;          // +0x30
  bool f34;         // +0x34
  bool f35;         // +0x35
  Rec(const WS& n, int bb, const Pair& p, int dd, const WS& t);
};

// FUNCTION: 0091fa60
Rec::Rec(const WS& n, int bb, const Pair& p, int dd, const WS& t) : f20(0) {
  name = n;
  b = bb;
  pos = p;
  f34 = true;
  d = dd;
  text = t;
  f35 = false;
}
