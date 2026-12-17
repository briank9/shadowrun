// STATUS: MATCH
// FUNCTION: 004b5fb0
void __cdecl IO_ClientUser_EISDInputUser_vf00(char* p) {
  void* obj = *(void**)(p - 8);
  char*& r = p;
  r = p - 8;
  void (*fn)(char*) = (void (*)(char*))(*(void**)obj);
  fn(p);
}
