// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Removes a menu class from the class table; refused while objects or child classes still use it.
// NAME: XuiUnregisterClass
extern "C" {
__declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
__declspec(dllimport) void __stdcall EnterCriticalSection(void*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
}
struct Element {
  void* vtable;
  void* first;
  void* second;
  char pad0c[0x14];
  Element* parent;
  char pad24[8];
  long refs;
};
struct Table { void Remove(void*); };
extern Table g_elements;
extern char g_lock[24];
extern Element* __stdcall Lookup(void*);
extern void __stdcall Free(void*);

// FUNCTION: 00b7bc80
long __stdcall Xui_ReleaseElementRef(void* handle) {
  if (!handle)
    return 0x80070057;
  Element* e = Lookup(handle);
  if (!e)
    return 0x80300004;
  if (e->refs)
    return 0x80300024;
  if (e->parent)
    InterlockedDecrement(&e->parent->refs);
  EnterCriticalSection(g_lock);
  g_elements.Remove(handle);
  LeaveCriticalSection(g_lock);
  Free(e->first);
  Free(e->second);
  Free(e);
  return 0;
}
