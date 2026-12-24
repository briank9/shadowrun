// STATUS: MATCH
// DOES: [Game logic] Creates the basic part of a mission script condition.
// NAME: gaia::Condition::Condition
struct AICoreObject {
  AICoreObject(int p);
  virtual ~AICoreObject();
  char pad_4[0x18];
};

struct Ptr1C {
  void* p;
  Ptr1C() : p(0) {}
  ~Ptr1C();
};

struct Str24 {
  int data[0xb];
  Str24();
  ~Str24();
};

struct Condition : AICoreObject {
  Ptr1C f1c;
  char f20;
  char f21;
  Str24 f24;
  float f50;
  int f54;
  int f58;
  double f60;
  Condition(int p);
  virtual ~Condition();
};

// FUNCTION: 005b2a30
Condition::Condition(int p) : AICoreObject(p) {
  f50 = 0.0f;
  f21 = 0;
  f60 = 0.0;
  f20 = 0;
  f54 = 0;
  f58 = 0;
}
