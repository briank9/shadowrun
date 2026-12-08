// FLAGS: /O2 /Gy
// STATUS: 23.2% x87 code matches the shape; sum is built in a stack temp instead of kept in the call arg slot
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
  float s = f_ca4 * f_ca4 + f_c9c * f_c9c + f_ca0 * f_ca0;
  return (float)_CIsqrt(s);
}
