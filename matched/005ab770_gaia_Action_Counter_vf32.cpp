// STATUS: MATCH
// DOES: [Game logic] Mission script action that calculates with two values (set, add, subtract, multiply, divide or a random number) and stores the result.
// NAME: gaia::Action_Counter::Execute
struct Ctx;
struct HandleRef {
  Ctx* Resolve();                       // 0x4807b0
};
struct Owner {
  char pad_0[0x70];
  HandleRef h;
};
struct Value {
  float Evaluate(Ctx* c);               // 0x587ab0
  void Set(float v, Ctx* c);            // 0x587c10
};
float GetScaledValue();                 // 0x4662a0
struct AIBase {
  char pad_0[0x50];
  unsigned char field_50;
  char pad_51[3];
  Owner* owner;
  bool vf32();                          // 0x5b22c0
};
namespace gaia {
struct Action_Counter {
  AIBase base;
  Value target;            // 0x58
  char pad_59[0x2b];
  Value lhs;               // 0x84
  char pad_85[0x2b];
  Value rhs;               // 0xb0
  char pad_b1[0x2b];
  int op;                  // 0xdc
  unsigned char vf32();
};
}

// Float operand that starts at zero (the ctor form decides the SSE2 operand roles).
struct ZeroedFloat {
  float v;
  ZeroedFloat() : v(0.0f) {}
};

// FUNCTION: 005ab770
unsigned char gaia::Action_Counter::vf32() {
  if (base.vf32())
    return 1;
  ZeroedFloat b;
  float r = 0.0f;
  float a = lhs.Evaluate(base.owner->h.Resolve());
  if (op != 1)
    b.v = rhs.Evaluate(base.owner->h.Resolve());
  switch (op) {
  case 1: r = a; break;
  case 2: r = b.v + a; break;
  case 3: r = a - b.v; break;
  case 4: r = GetScaledValue() * a + b.v; break;
  case 5: r = b.v * a; break;
  case 6:
    if (b.v == 0.0f) r = 0.0f;
    else r = a / b.v;
    break;
  }
  target.Set(r, base.owner->h.Resolve());
  base.field_50 = 1;
  return 1;
}
