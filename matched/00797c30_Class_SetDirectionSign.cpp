// STATUS: MATCH
// DOES: [Input] Sets the sign at offset 0x64: -1 when the argument is zero, else 1; hands it on to the player view of the program, if there is one.
struct Inner { char pad_0[0x84]; float f84; };
struct Outer { char pad_0[0x230]; Inner* p230; };
extern Outer* g_outer;
struct Dir {
  char pad_0[0x64];
  float f64;
  void Class_SetDirectionSign(int p);
};
// FUNCTION: 00797c30
void Dir::Class_SetDirectionSign(int p) {
  if (p == 0) {
    f64 = -1.0f;
  } else {
    f64 = 1.0f;
  }
  Outer* o = g_outer;
  if (o != 0) {
    Inner* i = o->p230;
    if (i != 0) {
      i->f84 = f64;
    }
  }
}
