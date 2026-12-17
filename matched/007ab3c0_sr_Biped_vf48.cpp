// FLAGS: /O2 /Gy
// STATUS: 25.0% x87 sum passed straight to _CIsqrt, but cl still adds a float rounding temp ([esp+4]) before the arg store
float __cdecl _CIsqrt(float v);
namespace sr {
struct Biped {
  char pad_0[0xc9c];
  float f_c9c;
  float f_ca0;
  float f_ca4;
  float vf48();
};
}
// FUNCTION: 007ab3c0
float sr::Biped::vf48() {
  return (float)_CIsqrt(f_ca0 * f_ca0 + f_c9c * f_c9c + f_ca4 * f_ca4);
}
