// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
#include <math.h>
struct V4 {
  float x, y, z, w;
  void Abs(const V4* s);
};

// FUNCTION: 00a47370 ?Abs@V4@@QAEXPBU1@@Z
void V4::Abs(const V4* s) {
  x = fabsf(s->x);
  y = fabsf(s->y);
  z = fabsf(s->z);
  w = fabsf(s->w);
}
