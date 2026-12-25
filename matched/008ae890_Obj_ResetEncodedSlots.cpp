// STATUS: MATCH
// DOES: [Audio] Creates empty rules for one kind of spoken line, with seven hidden numbers that are zero.
// Obj_ResetEncodedSlots: constructor of an object with six zeroed words and seven obfuscated (encoded)
// values initialised to 0. Unwind map: six states, funclets destroy +0x18..+0x2c (dtor 0x4eaa00).
struct Enc {
  unsigned enc;
  Enc(unsigned v) { StoreEncodedValue(v); }
  ~Enc();
  void StoreEncodedValue(unsigned v);
};

struct Quad { int a, b, c, d; Quad() : a(0), b(0), c(0), d(0) {} };
struct Pair { int a, b; Pair() : a(0), b(0) {} };

struct EncodedSlots {
  Quad q;
  Pair p;
  Enc e18, e1c, e20, e24, e28, e2c, e30;
  EncodedSlots();
};

// FUNCTION: 008ae890
EncodedSlots::EncodedSlots()
  : e18(0), e1c(0), e20(0), e24(0), e28(0), e2c(0), e30(0) {}
