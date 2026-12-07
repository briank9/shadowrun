// STATUS: 71.1% original keeps the first loaded field in esi (push esi frame) and loads out after it; not matched
struct Pair {
  int a;
  int b;
};

namespace sr {
struct srPlayer {
  char pad_0[0x3a8];
  Pair pairs[4];
  void vf55(Pair* out, unsigned char b, unsigned char c);
};
}

// FUNCTION: 007843d0
void sr::srPlayer::vf55(Pair* out, unsigned char b, unsigned char c) {
  int idx = (c == 0) + 2 * b;
  out->a = pairs[idx].a;
  out->b = pairs[idx].b;
}
