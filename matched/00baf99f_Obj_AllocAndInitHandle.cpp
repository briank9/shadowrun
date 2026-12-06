// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Handle {
  unsigned LoadHandleFromField(int unused);
};
void* __stdcall Mem_AllocWithFloatConst(unsigned size);

// FUNCTION: 00baf99f
unsigned __stdcall Obj_AllocAndInitHandle(int unused) {
  Handle* h = (Handle*)Mem_AllocWithFloatConst(8);
  if (h != 0) {
    return h->LoadHandleFromField(unused);
  }
  return 0;
}
