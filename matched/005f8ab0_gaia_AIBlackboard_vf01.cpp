// STATUS: MATCH
// DOES: [AI] Returns an entry of the chosen chain of the blackboard: the one after the given number of steps, or null when the chain is shorter. Virtual function 1 of gaia::AIBlackboard and 1 more class.
// gaia::AIBlackboard::vf01: resizes the per-index vector, then walks the chain at begin[p2] up to p3 steps.
struct Vec8 {
  int pad_0;
  int* begin_4;
  void ResizeAndFill(int n, int v);
};
struct AIBlackboard {
  int pad_0[2];
  Vec8 vec_8;
  void vf01(int p2, int p3);
};

// FUNCTION: 005f8ab0
void AIBlackboard::vf01(int p2, int p3) {
  vec_8.ResizeAndFill(p2 + 1, 0);
  int* p = (int*)vec_8.begin_4[p2];
  for (; p3 != 0 && p != 0; p = (int*)p[4]) {
    p3 = p3 - 1;
  }
}
