// STATUS: MATCH
// DOES: [Math] Fills six floats with the given values.
struct F6 {
  float a0, a1, a2, a3, a4, a5;
  F6& Set(float x0, float x1, float x2, float x3, float x4, float x5);
};

// FUNCTION: 007a6fa0 ?Set@F6@@QAEAAU1@MMMMMM@Z
F6& F6::Set(float x0, float x1, float x2, float x3, float x4, float x5) {
  a0 = x0;
  a1 = x1;
  a2 = x2;
  a3 = x3;
  a4 = x4;
  a5 = x5;
  return *this;
}
