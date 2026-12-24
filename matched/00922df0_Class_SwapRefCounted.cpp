// STATUS: MATCH
// DOES: [HUD] Creates a list entry of the buy screen with its texts.
// NAME: BuyListEntry_Construct
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); } };

struct TestNode;
struct NodeRef {
  unsigned handle;
  NodeRef() : handle(0) {}
  ~NodeRef();
  NodeRef& operator=(TestNode* n);   // 0x47c770
};

struct Id { int a; int b; Id() : a(0), b(0) {} };

struct Entry {
  Id id;          // +0
  WS name;        // +8
  WS desc;        // +c
  int f10;
  int f14;
  int f18;
  NodeRef ref;    // +1c
  int f20;
  int f24;
  bool f28;
  Entry(const WS& n, const WS& d, int a, const Id& i, int e, int f, TestNode* node, int h, int k);
};

// FUNCTION: 00922df0 ??0Entry@@QAE@ABUWS@@0HABUId@@HHPAUTestNode@@HH@Z
Entry::Entry(const WS& n, const WS& d, int a, const Id& i, int e, int f, TestNode* node, int h, int k) {
  name = n;
  desc = d;
  f10 = a;
  id = i;
  f14 = e;
  f18 = f;
  ref = node;
  f20 = h;
  f24 = k;
  f28 = false;
}
