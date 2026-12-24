// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Reads the value of a setting as a text with one-byte characters.
// NAME: ConfigEntry::GetText
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS {
  wchar_t* s;
  WS() {}
  long* Rc() const { return (long*)((char*)s - 4); }
  void AddRef() { if (s) InterlockedIncrement(Rc()); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), DAT_011e86d8); }
};

struct String {
  char* s;
  String() : s(0) {}
  ~String() { if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); }
  String& operator=(const String& o) {
    if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8);
    s = o.s;
    if (s) InterlockedIncrement((long*)(s - 4));
    return *this;
  }
};

String String_AssignFromWide(const WS& w);   // 0x469760

struct NamedObj {
  int f0;
  int f4;
  WS name;
  bool GetName(String& out);
};

// FUNCTION: 00494ca0
bool NamedObj::GetName(String& out) {
  WS n;
  n.s = name.s;
  n.AddRef();
  if (!n.s)
    out = String();
  else
    out = String_AssignFromWide(n);
  return true;
}
