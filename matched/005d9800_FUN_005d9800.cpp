// STATUS: MATCH
// DOES: [AI] Turns the index of a cell in a grid back into its three coordinates.
struct Dim { char pad[0x14]; int W; int pad2; int H;
  void Split(int v, int* a, int* b, int* c);
};
// FUNCTION: 005d9800
void Dim::Split(int v, int* a, int* b, int* c) {
  *a = v % W;
  *b = v / (H * W);
  *c = (v % (H * W)) / W;
}
