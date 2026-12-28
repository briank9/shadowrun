// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Network] Creates a shared text with the name of this machine.
// NAME: SharedString_ConstructMachineName
struct H472d50 { char pad0[4]; int v4; };
H472d50* __cdecl Get_632250();
struct O472d50 { void Use(int v); };
// FUNCTION: 00472d50
O472d50* FUN_00472d50(O472d50* o) {
  volatile int z = 0;
  H472d50* h = Get_632250();
  o->Use(h->v4);
  return o;
}
