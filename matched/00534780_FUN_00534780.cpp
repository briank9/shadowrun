// STATUS: MATCH
// DOES: [Rendering] Stores a record of 20 bytes under a one-byte key in a sorted tree.
struct Obj20 { int f[5]; };
Obj20* __stdcall Init5(Obj20* p);
// FUNCTION: 00534780
void __stdcall FUN_00534780(Obj20* d, Obj20* s) {
  Obj20* r = Init5(d);
  *r = *s;
}
