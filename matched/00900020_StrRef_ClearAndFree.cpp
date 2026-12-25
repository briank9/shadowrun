// STATUS: MATCH
// DOES: [HUD] Destroys an entry for a text: gives up its text and frees its memory.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};
struct Obj {
  char pad_0[8];
  int f8;
  WS ws;
};
// FUNCTION: 00900020
void __stdcall StrRef_ClearAndFree(Obj* o) {
  o->f8 = 0;
  o->ws.~WS();
  Free(o);
}