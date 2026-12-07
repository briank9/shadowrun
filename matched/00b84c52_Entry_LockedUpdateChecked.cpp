// STATUS: 38.9% p copy gets spilled because /O1 CSEs &p->flags into a register (orig keeps p in esi, lock in ebx); locals in dead arg slots differ
// FLAGS: /O1 /Oy- /Gy
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_*);
extern CRITICAL_SECTION_ g_xuiLock;

struct Entry { char pad[0x24]; unsigned flags; };

long __stdcall Path_JoinWideStrings(Entry* a, int b, Entry** out, Entry** outParent, int* outFlag);
long __stdcall Xui_CreateAndStoreHandle(Entry* e, int* out, int refresh, int a, int b, Entry* c);
long __stdcall Xui_InvokeAfterTypedInit(int h, int b);

// FUNCTION: 00b84c52
long __stdcall Entry_LockedUpdateChecked(Entry* a, int b, int* out, unsigned opts) {
  Entry* p;
  Entry* parent;
  int flag;
  *out = 0;
  unsigned o = opts & 1;
  long hr = Path_JoinWideStrings(a, b, &p, &parent, &flag);
  if (hr < 0) return hr;
  if (p->flags & 1) return 0x80300025;
  EnterCriticalSection(&g_xuiLock);
  p->flags |= 1;
  hr = Xui_CreateAndStoreHandle(p, out, 0, o == 0, 1, parent ? parent : p);
  p->flags &= ~1u;
  LeaveCriticalSection(&g_xuiLock);
  if (flag != 0 && hr >= 0)
    Xui_InvokeAfterTypedInit(*out, b);
  return hr;
}
