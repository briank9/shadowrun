// STATUS: MATCH
// DOES: [Text] Assigns one counted text to another and gives up the old one.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* h) throw();
struct S { char* s;
  void Assign(const S* o);
  long* Rc() const { return (long*)(s - 4); }
  void Free(void* p) { Mem_FreeOrRelease(p, g_heap); } };
// FUNCTION: 00787430
void S::Assign(const S* o) {
  if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap);
  s = o->s;
  if (s != 0) InterlockedIncrement(Rc());
}
