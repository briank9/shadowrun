// STATUS: MATCH (__stdcall forward to global __stdcall fn ptr(p, 0))
// DOES: [Core] Calls the function whose address is stored at 0x1106db0 with the given value and a zero.
// FUNCTION: 0x0098a300
extern void (__stdcall *g_fn)(void*, int);
void __stdcall Wrap_ForwardToCtorDtor(void* p) {
  g_fn(p, 0);
}
