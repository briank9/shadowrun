// STATUS: MATCH
struct Lerp {
  char pad_0[0x138];
  float a;      // +0x138
  float b;      // +0x13c
  float c;      // +0x140
  float ComputeFraction();
};

// FUNCTION: 005f5f20
float Lerp::ComputeFraction() {
  float lo = c;
  return (a - lo) / (b - lo);
}
