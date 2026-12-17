// STATUS: MATCH
// Seven floats set to 1.0f, return this (mov eax,ecx first).
// FUNCTION: 00819e60
struct Vec7_819e60 {
  float f[7];
  Vec7_819e60* Set();
};
Vec7_819e60* Vec7_819e60::Set() {
  f[0] = 1.0f; f[1] = 1.0f; f[2] = 1.0f; f[3] = 1.0f; f[4] = 1.0f; f[5] = 1.0f; f[6] = 1.0f;
  return this;
}
