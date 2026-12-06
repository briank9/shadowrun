// STATUS: 57.7% stack-argument thunk (object at arg-8, arg moved back by 8, tail jmp to vtable slot 0); ours reloads the arg from a volatile local, the original keeps eax
// FUNCTION: 004b5fb0
void __cdecl IO_ClientUser_EISDInputUser_vf00(char* p) {
  void* obj = *(void**)(p - 8);
  char* volatile q = p - 8;
  p = q;
  void (*fn)(char*) = (void (*)(char*))(*(void**)obj);
  fn(p);
}
