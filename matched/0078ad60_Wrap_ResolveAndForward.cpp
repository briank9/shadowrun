// STATUS: MATCH
// DOES: [HUD] Draws a picture of the HUD with four given corners, with the texture that has the number at offset 0x48.
struct Tbl { unsigned Get_IndexedEntryAddr(unsigned idx); };
struct Wrap {
  char pad_0[0x48];
  unsigned f48;
  void Geom_BuildSpriteQuad(int a, int b, int c, int d, unsigned e, Tbl* f, float g);
  void Wrap_ResolveAndForward(int p1, int p2, int p3, int p4, Tbl* p5, float p6);
};
// FUNCTION: 0078ad60
void Wrap::Wrap_ResolveAndForward(int p1, int p2, int p3, int p4, Tbl* p5, float p6) {
  unsigned u = p5->Get_IndexedEntryAddr(f48);
  Geom_BuildSpriteQuad(p1, p2, p3, p4, u, p5, p6);
}
