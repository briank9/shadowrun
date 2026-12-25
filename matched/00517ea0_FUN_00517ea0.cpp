// STATUS: MATCH
// NAME: Adept::JointElement::ComposePlacement
// DOES: [Animation] Returns the placement of the joint at the given state, computed by the root of the skeleton.
struct Inner517ea0 {
  int Process(int a, int b);
};

struct Outer517ea0 {
  char pad_0[0x184];
  int f184;                                            // +0x184
  char pad_188[0x1c4 - 0x188];
  Inner517ea0* f1c4;                                   // +0x1c4
  int Run(int arg);
};

// FUNCTION: 00517ea0
int Outer517ea0::Run(int arg) {
  return f1c4->Process(f184, arg);
}
