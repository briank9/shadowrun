// STATUS: MATCH
// DOES: [Rendering] Creates a curved surface that the graphics card divides more finely when it is near.
// NAME: Elemental::PatchPrimitive::PatchPrimitive
struct Base {
  Base(int a);
  virtual ~Base();
  char pad[0x120 - 4];
};

struct PatchPrimitive : Base {
  float f120, f124, f128, f12c;
  float f130, f134, f138, f13c;
  int f140;
  bool b144, b145;
  int f148, f14c, f150, f154, f158;
  bool b15c;
  PatchPrimitive(int a);
  virtual ~PatchPrimitive();
};

// FUNCTION: 005728f0
PatchPrimitive::PatchPrimitive(int a)
  : Base(a)
{
  f130 = 1.0f;
  f134 = 15.0f;
  f138 = 1.0f;
  f13c = 15.0f;
  b144 = true;
  f140 = -1;
  f120 = 15.0f;
  f124 = 1.0f / 14.0f;
  f128 = 1.0f;
  f12c = 14.0f;
  f148 = 0;
  b145 = false;
  f14c = 0;
  f150 = 0;
  f154 = 0;
  f158 = 0;
  b15c = false;
}
