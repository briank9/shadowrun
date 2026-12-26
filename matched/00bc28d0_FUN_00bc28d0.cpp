// STATUS: MATCH
// DOES: [Core] Copies 8 bytes from +0x10 of the object to +0x18 and copies 8 bytes from +0x18 to +0x10.
// NAME: Obj_Copy_00bc28d0
// swap two 8-byte pairs inside the object
// FUNCTION: 00bc28d0
struct P_bc28d0 { int lo; int hi; };
struct S_bc28d0 { int pad[4]; P_bc28d0 a; P_bc28d0 b;
  void Swap(); };
void S_bc28d0::Swap() {
  P_bc28d0 t = b;
  b = a;
  a = t;
}
