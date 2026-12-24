// STATUS: MATCH twin of 00672ad0
// DOES: [Core] Returns the name of the Windows user, or "unavailable" when it is not known.
// NAME: System_GetUserName
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) int __stdcall GetUserNameA(char* buf, unsigned long* n);

struct NS {
  char* s;
  NS(const char* p);                                  // 0x467360
  long* Rc() const { return (long*)(s - 4); }
  ~NS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};
struct WS {
  wchar_t* s;
  long* Rc() const { return (long*)((char*)s - 4); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, g_heap); }
  WS& operator=(const WS& o) {
    if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, g_heap);
    s = o.s;
    if (s) InterlockedIncrement(Rc());
    return *this;
  }
  WS& operator=(const wchar_t* p);                    // 0x467860
};
WS __cdecl String_AssignFromUtf8(const NS& src);      // 0x469880

// FUNCTION: 00672c20
void User_GetNameOrUnavailable(WS& out)
{
  char buf[260];
  unsigned long n = 0x101;
  if (GetUserNameA(buf, &n)) {
    NS a(buf);
    out = String_AssignFromUtf8(a);
  } else {
    out = L"unavailable";
  }
}
