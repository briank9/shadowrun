// STATUS: MATCH
// DOES: [Files] Passes the request for another interface on to the main part of the object.
// FUNCTION: 004b6090
void __cdecl IO_ClientUser_EISDActionUser_vf00(char* p) {
  void* obj = *(void**)(p - 4);
  char*& r = p;
  r = p - 4;
  void (*fn)(char*) = (void (*)(char*))(*(void**)obj);
  fn(p);
}
