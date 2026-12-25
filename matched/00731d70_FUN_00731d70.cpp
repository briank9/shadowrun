// STATUS: MATCH
// DOES: [Rendering] Takes over the width and the height of the picture from the manager of render targets.
struct Inner { int pad[25]; int f64; int f68; };
struct Outer { int pad[2]; Inner* inner; };
extern Outer* g_outer_731;
struct Self {
  int pad[65];
  int f104;
  int f108;
  void Copy();
};
// FUNCTION: 00731d70
void Self::Copy() {
  Inner* in = g_outer_731->inner;
  f104 = in->f68;
  f108 = in->f64;
}
