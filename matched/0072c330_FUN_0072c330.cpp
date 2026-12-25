// STATUS: MATCH
// DOES: [Core] Copies 120 bytes from the given address and returns the object.
struct Obj72c330 {
  Obj72c330* Init(int a);
};
void __cdecl Helper72c330(Obj72c330* self, int a, int b);

// FUNCTION: 0072c330
Obj72c330* Obj72c330::Init(int a) {
  Helper72c330(this, a, 0x78);
  return this;
}
