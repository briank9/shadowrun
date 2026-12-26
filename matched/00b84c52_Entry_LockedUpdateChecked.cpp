// STATUS: MATCH
// FILLER: the if/else with two _ReadWriteBarrier() emits no code; it raises the register priority of q (kept in esi)
// FUNCTION: 00b84c52
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Creates the visual with a given name from the loaded skins; an error when a visual contains itself.
// NAME: XuiCreateVisual_00b84c52
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_*);
extern CRITICAL_SECTION_ g_xuiLock;
struct Entry { char pad[0x24]; unsigned flags : 1; unsigned rest : 31; };
long __stdcall Path_JoinWideStrings(Entry* a, int b, Entry** out, Entry** outParent, int* outFlag);
long __stdcall Xui_CreateAndStoreHandle(Entry* e, int* out, int refresh, int a, int b, Entry* c);
long __stdcall Xui_InvokeAfterTypedInit(int h, int b);
long __stdcall Entry_LockedUpdateChecked(Entry* a, int b, int* out, unsigned opts) {
  int flag; Entry* parent; Entry* p;
  unsigned o; long hr;
  *out = 0;
  o = opts & 1; hr = Path_JoinWideStrings(a, b, &p, &parent, &flag);
  if (hr < 0) return hr;
  Entry* q = p; if ((int)(q) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();  // FILLER: see the header
  if (q->flags) return 0x80300025;
  EnterCriticalSection(&g_xuiLock);
  Entry* c = parent; q->flags |= 1; if (!c) c = q; hr = Xui_CreateAndStoreHandle(q, out, 0, !o, 1, c); q->flags &= ~1u;
  LeaveCriticalSection(&g_xuiLock);
  if (flag != 0 && hr >= 0) Xui_InvokeAfterTypedInit(*out, b);
  return hr;
}
