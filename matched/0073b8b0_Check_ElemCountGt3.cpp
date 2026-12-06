// STATUS: 92.3% caller puts &x in ecx (lea ecx,[esp+8]); original uses edx
unsigned* __stdcall Audio_FindSlotForObject(int* ref, int obj);

// FUNCTION: 0073b8b0
bool __stdcall Check_ElemCountGt3(int x) {
  unsigned* p = Audio_FindSlotForObject(&x, x);
  return *p >= 4;
}
