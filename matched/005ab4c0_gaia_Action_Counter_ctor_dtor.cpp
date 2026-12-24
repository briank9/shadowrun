// STATUS: MATCH
// DOES: [Game logic] Creates the mission script action that calculates with its standard values.
// NAME: gaia::Action_Counter::Action_Counter
// gaia::Action_Counter constructor: base gaia::Action (0x58 bytes), three 0x2c-byte string members, int at +0xdc.
struct Str2C {
  int data[0xb];
  Str2C();
  ~Str2C();
};

namespace gaia {
struct Action {
  Action(int p);
  virtual ~Action();
  int pad_4[0x15];
};

struct Action_Counter : Action {
  Str2C f58;
  Str2C f84;
  Str2C fb0;
  int fdc;
  Action_Counter(int p);
  virtual ~Action_Counter();
};

// FUNCTION: 005ab4c0
Action_Counter::Action_Counter(int p) : Action(p) {
  fdc = 0;
}
}
