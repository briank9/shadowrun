// STATUS: MATCH
// DOES: [App] Loads a program library from the folder of the game through LIVE, which checks it.
// NAME: Library_LoadFromGameFolder
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleA(const char* name);
extern "C" __declspec(dllimport) unsigned long __stdcall GetModuleFileNameW(void* h, wchar_t* buf, unsigned long n);
extern "C" int __stdcall XLive_Ordinal5028(const wchar_t* path, int* out, int flags);   // 0x408916 (import stub)

struct NS {
  char* s;
  NS(const char* p);                                  // 0x467360
  long* Rc() const { return (long*)(s - 4); }
  ~NS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};
struct WS {
  wchar_t* s;
  WS(const wchar_t* p);                               // 0x467320
  long* Rc() const { return (long*)((char*)s - 4); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, g_heap); }
  void TrimToDirectory();                             // 0x469210
  void Append(const wchar_t* t);                      // 0x4010fa
};
WS __cdecl String_AssignFromUtf8(const NS& src);      // 0x469880

// FUNCTION: 00402210
int Startup_LoadExeDirAndRun(const char* name)
{
  wchar_t buf[512];
  void* h = GetModuleHandleA(0);
  GetModuleFileNameW(h, buf, sizeof(buf));
  WS path(buf);
  path.TrimToDirectory();
  {
    NS a(name);
    path.Append(String_AssignFromUtf8(a).s);
  }
  int result = 0;
  XLive_Ordinal5028(path.s, &result, 0);
  return result;
}
