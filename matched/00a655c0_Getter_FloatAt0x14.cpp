// STATUS: MATCH
// DOES: [Physics] Returns the float at +0x14 of the object; used by hkPredGskCylinderAgent3::replaceCylindersWithCapsules and 2 more functions.
struct Getter {
  char pad_0[0x14];
  float field_14;
  float FloatAt0x14();
};

// FUNCTION: 00a655c0
float Getter::FloatAt0x14() {
  return field_14;
}
