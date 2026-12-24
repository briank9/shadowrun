// STATUS: MATCH
// DOES: [Data] Returns whether a quoted reference like "name{...}" means this settings file.
// NAME: ConfigFile::IsMeantBy
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) char* __cdecl strrchr(const char*, int);
extern "C" __declspec(dllimport) int __cdecl strncmp(const char*, const char*, unsigned int);
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
  void StripDirectoryPrefix();                        // 0x469300
};
struct Obj {
  char pad_0[0x24];
  WS name;
  bool MatchQuotedName(const WS& q);
};

// FUNCTION: 00476d20
bool Obj::MatchQuotedName(const WS& q)
{
  if (*q.s != '"')
    return false;
  const char* brace = strrchr(q.s, '{');
  if (!brace)
    return false;
  WS tmp(name);
  tmp.StripDirectoryPrefix();
  return strncmp(tmp.s, q.s + 1, brace - q.s - 1) == 0;
}
