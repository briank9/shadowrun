// STATUS: MATCH
// DOES: [Core] Copies a 44-byte record with two shared texts into another one.
// NAME: Record44_Assign
// Implicit operator= of a 44-byte record with two refcounted strings (WS) and a float.
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); } };

struct Record44 {
  WS name;
  int a, b, c, d, e;
  float f;
  int g;
  WS name2;
  int h, i;
};
typedef Record44& (Record44::*PF)(const Record44&);
PF Use() { return &Record44::operator=; }

// FUNCTION: 004461e0 ??4Record44@@QAEAAU0@ABU0@@Z
void anchor_004461e0() {}
