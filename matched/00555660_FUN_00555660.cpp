// STATUS: MATCH
// DOES: [Core] Stores four 16-bit numbers; the last argument goes to the first place.
struct Quad5556 {
  short w0;                                            // +0
  short w1;                                            // +2
  short w2;                                            // +4
  short w3;                                            // +6
  void Set(short a, short b, short c, short d);
};

// FUNCTION: 00555660
void Quad5556::Set(short a, short b, short c, short d) {
  w1 = a;
  w2 = b;
  w3 = c;
  w0 = d;
}
