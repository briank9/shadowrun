// STATUS: MATCH
// DOES: [Game modes] Checks whether the second data package of a map may be opened and its files exist.
// NAME: Adept::GameType::HasMapPackage34
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_strHeap;                          // 0x11e86d8

inline void Free(void* p) { Mem_FreeOrRelease(p, g_strHeap); }
struct WS {
    wchar_t* s;
    long* Rc() const { return (long*)((char*)s - 4); }
    WS(const WS& o) : s(o.s) { if (s != 0) InterlockedIncrement(Rc()); }
    ~WS() throw() {
        if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); }
    }
    bool IsBlank() const;
    operator const wchar_t*() const { return s; }                        // 0x466df0
};
WS __cdecl operator+(const WS& a, const wchar_t* b);   // 0x46a300
bool __cdecl StrList_ContainsKey(const WS& s);         // 0x483cf0
bool __cdecl File_ExistsIgnoreSuffix(const wchar_t* name);   // 0x48ba60

struct PathResolver {
    virtual void v0();
    virtual WS Resolve(const WS& key);           // slot 1
};
extern PathResolver* g_pathResolver;             // 0x126de9c

struct Obj {
    char pad_0[0x34];
    WS name;                                     // +0x34
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace Adept {
struct GameType {
  char pad_0[0x24];
  unsigned* handles;   // +0x24
  bool vf47(int i);
};

// FUNCTION: 004e8100
bool GameType::vf47(int i)
{
  unsigned* ph = &handles[i];
  WS name = Resolve(&g_HandleTable[*ph & 0xffff], *ph)->name;
  if (name.IsBlank())
    return false;
  if (StrList_ContainsKey(name))
    return false;
  if (!File_ExistsIgnoreSuffix(g_pathResolver->Resolve(name + (const wchar_t*)".toc")) ||
      !File_ExistsIgnoreSuffix(g_pathResolver->Resolve(name + (const wchar_t*)".data")))
    return false;
  return true;
}
}
