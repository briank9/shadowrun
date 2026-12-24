// STATUS: MATCH
// DOES: [Loading] Creates an entry of the resource search list from two folder names and a flag.
// NAME: ResourcePathEntry_Construct
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); } };

struct WSPair {
  WS a;
  WS b;
  bool flag;
  WSPair(WS x, WS y, bool f);
};

// FUNCTION: 0071d260
WSPair::WSPair(WS x, WS y, bool f) {
  a = x;
  b = y;
  flag = f;
}
