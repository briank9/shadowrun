// STATUS: MATCH
// DOES: [Physics] Returns the other one of two stored bodies.
// NAME: hkConstraint_GetOtherEntity_00adf7c0
// HkXor3: f8 ^ f4 ^ a.
struct HkXor3 {
  int f0;
  int f4;
  int f8;
  int Xor3(int a);
};

// FUNCTION: 00adf7c0
int HkXor3::Xor3(int a) {
  return f8 ^ f4 ^ a;
}
