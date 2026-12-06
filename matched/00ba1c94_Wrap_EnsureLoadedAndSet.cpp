// STATUS: 25% the wrapper loads its 2nd argument into eax (register arg) for a callee taking it in eax; plain C++ does not express that, so this is a stub
// FUNCTION: 00ba1c94
void __stdcall Obj_EnsureLoadedAndSet(void* a, void* b);

// FUNCTION: 00ba1c94
void __stdcall Wrap_EnsureLoadedAndSet(void* a, void* b) {
  Obj_EnsureLoadedAndSet(a, b);
}
