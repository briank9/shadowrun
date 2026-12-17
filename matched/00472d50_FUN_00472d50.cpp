// STATUS: 31.6% frame: original pushes ecx as a padding slot holding a zero local passed to the getter; getter and member call shapes right, slots/regs not
struct H472d50 {
  char pad0[4];
  int v4;
};
H472d50* __stdcall Get_632250(int z);
struct O472d50 {
  void Use(int v);
};
// FUNCTION: 00472d50
O472d50* FUN_00472d50(O472d50* o) {
  volatile int z = 0;
  H472d50* h = Get_632250(z);
  o->Use(h->v4);
  return o;
}
