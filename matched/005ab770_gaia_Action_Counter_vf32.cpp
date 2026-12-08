// STATUS: 58.8% (only 8 real bytes differ) cases 2/5 (b+a, b*a): original computes into b reg (addsd xmm0,xmm1 + own cvtpd2ps), ours into a reg (shared cvtpd2ps tail)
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

// FUNCTION: 005ab770
unsigned char gaia::Action_Counter::vf32() {
  if (base.vf32())
    return 1;
  float b = 0.0f;
  float r = 0.0f;
  float a = lhs.Evaluate(base.owner->h.Resolve());
  if (op != 1)
    b = rhs.Evaluate(base.owner->h.Resolve());
  switch (op) {
  case 1: r = a; break;
  case 2: r = b + a; break;
  case 3: r = a - b; break;
  case 4: r = GetScaledValue() * a + b; break;
  case 5: r = b * a; break;
  case 6:
    if (b == 0.0f) r = 0.0f;
    else r = a / b;
    break;
  }
  target.Set(r, base.owner->h.Resolve());
  base.field_50 = 1;
  return 1;
}
