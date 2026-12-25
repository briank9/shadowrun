// STATUS: MATCH
// DOES: [Math] Turns the signs of the four floats of the object over and returns the object.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /fp:fast
extern const float g_unlisted_7172_one;
struct Vf7172 { float x; float y; float z; float w; Vf7172* Flip(); };
// FUNCTION: 006fcae0
Vf7172* Vf7172::Flip() {
  float k = g_unlisted_7172_one;
  x = k - x;
  y = k - y;
  z = k - z;
  w = k - w;
  return this;
}
