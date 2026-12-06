// STATUS: 57.7% stack-argument thunk (object at arg-4, arg moved back by 4, tail jmp to vtable slot 0); same shape as the EISDInputUser one
// FUNCTION: 004b6090
void __cdecl IO_ClientUser_EISDActionUser_vf00(char* p) {
  void* obj = *(void**)(p - 4);
  char* volatile q = p - 4;
  p = q;
  void (*fn)(char*) = (void (*)(char*))(*(void**)obj);
  fn(p);
}
