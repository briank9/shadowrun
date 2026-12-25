// STATUS: MATCH
// NAME: gaia::Condition_Counter::~Condition_Counter
// DOES: [Scripts] Destroys the script condition that compares a counter.
namespace gaia {
struct Condition {
  virtual ~Condition();
  char pad[0x64];
};
struct StrRefPair {
  char data[0x2c];
  ~StrRefPair();
};
struct Condition_Counter : Condition {
  char pad68[8];
  StrRefPair first, second;
  virtual ~Condition_Counter();
};

// FUNCTION: 005acd40
Condition_Counter::~Condition_Counter() {}
}
