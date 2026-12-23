// STATUS: MATCH
// DOES: [Core] Under the sync lock looks up the root name and every active pending name in the key tree; stops at the first error.
// FLAGS: /O1 /Oy- /Gy
typedef long HRESULT;
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_*);

struct WStr {
  wchar_t* p; int len; int cap;
  WStr() : p(0), len(0), cap(0) {}
  ~WStr();                          // 0x00b751b5
  int Assign(const wchar_t* s);     // 0x00b7f3dc
};
struct Pending { const wchar_t* name; int f4; int active; };
struct KeyEntry { int key; int f4; int f8; };

void __stdcall Resource_UnloadByName(int a);                    // 0x00b85097
HRESULT __stdcall Tree_FindWideKeyEntry(wchar_t* name, int key); // 0x00b8518d

extern CRITICAL_SECTION_ g_syncCs;     // 0x01988548
extern KeyEntry* g_keys;               // 0x01988594
extern Pending** g_pending;            // 0x01988598
extern int g_pendingCount;             // 0x0198859c
extern const wchar_t* g_rootName;      // 0x019885b4
extern int g_hasRoot;                  // 0x019885bc

static __forceinline bool SetName(WStr& s, const wchar_t* n) { return s.Assign(n) != 0; }
static __forceinline HRESULT FindKey(WStr& s, int key) { return Tree_FindWideKeyEntry(s.p, key); }

struct CsLock {
  CRITICAL_SECTION_* cs;
  CsLock(CRITICAL_SECTION_* c) : cs(c) { EnterCriticalSection(cs); }
  ~CsLock() { LeaveCriticalSection(cs); }
};

// FUNCTION: 00b85370
HRESULT __stdcall Sync_ApplyAllPending()
{
  WStr s;
  Resource_UnloadByName(0);
  CsLock lock(&g_syncCs);
  if (g_hasRoot != 0) {
    if (SetName(s, g_rootName)) {
      HRESULT r = FindKey(s, 0);
      if (r < 0)
        return r;
    } else {
      return 0x8007000e;
    }
  }
  for (int i = 0; i < g_pendingCount; i++) {
    Pending* e = g_pending[i];
    if (e->active != 0) {
      int key = g_keys[i].key;
      if (!SetName(s, e->name))
        return 0x8007000e;
      HRESULT r = FindKey(s, key);
      if (r < 0)
        return r;
    }
  }
  return 0;
}
