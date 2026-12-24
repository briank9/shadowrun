// STATUS: MATCH
// DOES: [AI] Finds an object by its name, first as an encounter and then as a part of this one.
// NAME: gaia::Encounter::FindByName
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;                                              // 0x11e86d8

struct WS {
  char* s;
  WS() : s(0) {}
  ~WS() { if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
  bool IsBlankWide() const;                    // 0x466dc0
  WS& operator=(const WS& o);                  // 0x4012a8
  WS& operator+=(const char* p);               // 0x4010fa
};

struct Target;
struct Guard { Target* Find(const WS* p); };   // 0x5bbad0
extern Guard* g_guard;                         // 0x1279d80
struct MapHolder { Target* Map_LockedFindHandle(const void* p, int one); };   // 0x4b7160
extern MapHolder* g_map;                       // 0x1277b18
extern char g_sep[];                           // 0xf29dd8

struct Obj {
  char pad_0[0x168];
  WS path;                                     // +0x168
  Target* SetPathAndQuery(const WS* name);
};

// FUNCTION: 0059b670
Target* Obj::SetPathAndQuery(const WS* name) {
  WS s;
  if (name->IsBlankWide()) return 0;
  Target* t = g_guard->Find(name);
  if (t != 0) return t;
  s = path;
  s += g_sep;
  s += name->s;
  return g_map->Map_LockedFindHandle(&s, 1);
}
