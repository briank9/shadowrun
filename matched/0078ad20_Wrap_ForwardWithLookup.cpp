// STATUS: MATCH
// DOES: [HUD] Draws a picture of the HUD with the texture that has the number at offset 0x48.
struct Tbl { unsigned Get_IndexedEntryAddr(unsigned idx); };
struct Wrap {
  char pad_0[0x48];
  unsigned f48;
  void Geom_BuildSpriteQuad(int a, int b, unsigned c, int d, int e, Tbl* f, float g);
  void Wrap_ForwardWithLookup(int p1, int p2, Tbl* p3, int p4, int p5, float p6);
};
// FUNCTION: 0078ad20
void Wrap::Wrap_ForwardWithLookup(int p1, int p2, Tbl* p3, int p4, int p5, float p6) {
  unsigned u = p3->Get_IndexedEntryAddr(f48);
  Geom_BuildSpriteQuad(p1, p2, u, p4, p5, p3, p6);
}
