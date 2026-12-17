// STATUS: MATCH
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
