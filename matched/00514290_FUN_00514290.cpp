// STATUS: MATCH
// DOES: [Animation] Creates an empty record; its two values at offset 8 come from global start values.
// Init: zero fields, two global copies, returns this
// FUNCTION: 00514290
extern int g_514290_a;
extern int g_514290_b;
struct S_514290 {
  int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20;
  S_514290* Init();
};
S_514290* S_514290::Init() {
  f8 = 0;
  fc = 0;
  f1c = 0;
  f20 = 0;
  f0 = 0;
  f8 = g_514290_a;
  fc = g_514290_b;
  f14 = 0;
  f18 = 0;
  f10 = 0;
  return this;
}
