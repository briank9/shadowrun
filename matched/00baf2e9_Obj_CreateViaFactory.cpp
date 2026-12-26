// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Hands out whether a sized font has a character; an error is kept in the object.
// NAME: XuiFontSurface_HasGlyph
int __stdcall Obj_EnsureLayoutAndApply(int a, int b, int c, int d);

struct Holder {
  int value;        // +0
  int field;        // +4
  int CreateAndStore(int p1, int* p2, int p3);
};

// FUNCTION: 00baf2e9
int Holder::CreateAndStore(int p1, int* p2, int p3) {
  int r = Obj_EnsureLayoutAndApply(field, p1, p2[1], p3);
  if (r != 0) value = r;
  else r = 0;
  return r;
}
