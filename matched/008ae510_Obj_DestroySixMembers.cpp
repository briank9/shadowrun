// STATUS: MATCH
// DOES: [Audio] Destroys the rules for one kind of spoken line with its seven hidden numbers.
// Destructor of a holder with seven members (+0x18..+0x30) whose out-of-line dtor is 0x4eaa00.
struct M {
  unsigned v;
  ~M();
};
struct Holder {
  int pad_0[6];
  M m18, m1c, m20, m24, m28, m2c, m30;
  ~Holder();
};

// FUNCTION: 008ae510
Holder::~Holder() {}
