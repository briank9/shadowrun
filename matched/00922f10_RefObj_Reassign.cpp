// STATUS: MATCH
// DOES: [HUD] Creates an item entry of the buy screen with its texts.
// NAME: BuyItem_Construct
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern void* g_strHeap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct WS {
  char* s;
  WS() : s(0) {}
  ~WS();
  long* Rc() const { return (long*)(s - 4); }
  WS& operator=(const WS& o) {
    if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_strHeap);
    s = o.s;
    if (s != 0) InterlockedIncrement(Rc());
    return *this;
  }
};

struct Handle {
  unsigned h;
  Handle() : h(0) {}
  ~Handle();
  void AssignNodeRef(void* p);
};

struct RefObj {
  WS name;        // 0x00
  int f4;
  int f8;
  int fc;
  int f10;
  int f14;
  int f18;
  int f1c;
  Handle ref;     // 0x20
  int f24;
  float f28;
  int f2c;
  WS name2;       // 0x30
  bool b34;
  bool b35;
  RefObj(const WS& n, int a, int b, int c, void* node, int d, float e, int f, const WS& n2);
};

// FUNCTION: 00922f10
RefObj::RefObj(const WS& n, int a, int b, int c, void* node, int d, float e, int f, const WS& n2)
  : f10(0), f14(0)
{
  name = n;
  f4 = a;
  f8 = b;
  f1c = c;
  b34 = false;
  ref.AssignNodeRef(node);
  f24 = d;
  f28 = e;
  f2c = f;
  name2 = n2;
  b35 = false;
}
