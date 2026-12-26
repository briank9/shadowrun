// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Image] Hands out the sRGB setting of a PNG picture when it has one.
// NAME: png_get_sRGB
struct Obj6759 { int p0; int p4; int flags; char pad[0x20]; unsigned char tag; };

// FUNCTION: 00baccbb
int __stdcall Get_6759(int a, Obj6759* b, int* c) {
  int m = 0x800;
  if (a != 0 && b != 0 && (b->flags & m) != 0 && c != 0) {
    *c = b->tag;
    return m;
  }
  return 0;
}
