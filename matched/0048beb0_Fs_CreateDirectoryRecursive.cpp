// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Creates a folder together with all missing folders above it.
// NAME: Folder_CreateTree
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char*, unsigned int);
extern "C" __declspec(dllimport) int __stdcall CreateDirectoryA(const char*, void*);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();

// NOTE: Tn (x ? x : x) is a no-code knob: it keeps the imported address in ebx and picks the register of the heap argument.
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, Tn(g_heap)); }
  void StripToDirectory();     // 0x469260
  bool IsBlankWs();            // 0x466df0
  unsigned Len() const { return strnlen(s, 0x7fffffff); }
};

typedef int (__stdcall* BOOLFN)(const char*, void*);
bool __cdecl Fs_CreateDirectoryRecursive(const WS& path);
// FUNCTION: 0048beb0
bool __cdecl Fs_CreateDirectoryRecursive(const WS& path)
{
  BOOLFN f = Tn(CreateDirectoryA);
  const WS* pp = &path;
  if (f(pp->s, 0)) return true;
  if (GetLastError() == 0xb7) return true;
  {
  WS dir(*pp);
  dir.StripToDirectory();
  if (dir.IsBlankWs()) return false;
  char* p = dir.s;
  if (p[strnlen(p, 0x7fffffff) - 1] == 0x5c) { p = dir.s; p[strnlen(p, 0x7fffffff) - 1] = 0; }
  if (!dir.IsBlankWs() && Fs_CreateDirectoryRecursive(dir))
    return f(pp->s, 0) == 1;
  }
  return false;
}
