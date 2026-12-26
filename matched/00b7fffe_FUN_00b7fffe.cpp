// STATUS: MATCH
// DOES: [UI] If the argument is not zero, writes the value at +0x10 of the object to the place given by the argument; then returns the value at +0x0c.
struct Obj7fffe { char pad0[0xc]; int f0c; int f10; int Get(int* out); };

// FUNCTION: 00b7fffe
int Obj7fffe::Get(int* out) {
  if (out) *out = f10;
  return f0c;
}
