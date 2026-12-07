// STATUS: MATCH
struct Sub { ~Sub(); };
struct AbstractMessageClass {
  virtual ~AbstractMessageClass();
  int pad_4;
  Sub sub;                                              // +0x8
};

// FUNCTION: 0063c2d0
AbstractMessageClass::~AbstractMessageClass() {
}
