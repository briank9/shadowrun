// STATUS: MATCH
// DOES: [Core] Returns the difference between 1.0 and the float at offset 0xcd0 of the object divided by the float at offset 0xcd4 of the object.
// Thiscall returning float: 1.0 - (field_cd0 / field_cd4).
struct Obj {
  char pad_0[0xcd0];
  float field_cd0;
  float field_cd4;
  float OneMinusRatio();
};

// FUNCTION: 007aabf0
float Obj::OneMinusRatio() {
  return 1.0f - field_cd0 / field_cd4;
}
