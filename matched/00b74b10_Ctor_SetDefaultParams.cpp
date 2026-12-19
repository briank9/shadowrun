// FLAGS: /O1 /Gy
extern const float g_default_10;
extern const float g_default_14;
extern const float g_default_18;
struct Params {
  float f0, f4, f8, fc;
  float f10, f14, f18;
  int i1c;
  Params();
};
// FUNCTION: 00b74b10
Params::Params() {
  i1c = 0;
  f0 = 0.0f;
  f4 = 0.0f;
  f8 = 0.0f;
  fc = 0.0f;
  f10 = g_default_10;
  f14 = g_default_14;
  f18 = g_default_18;
}
