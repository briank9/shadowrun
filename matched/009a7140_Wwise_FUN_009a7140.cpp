// STATUS: MATCH
// thiscall: move the upper pair to the lower pair, zero the upper pair.
struct Pair4 {
  unsigned a, b, c, d;
  void Shift();
};

// FUNCTION: 009a7140
void Pair4::Shift() { unsigned x = c; unsigned y = d; a = x; b = y; c = 0; d = 0; }
