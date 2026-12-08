// STATUS: 67.2% x87 operand order and dst register timing differ (a*a loaded from memory and dst read early in the original)
// FLAGS: /O1 /Gy
struct Vec4 {
  float x, y, z, w;
};

// FUNCTION: 00bb48c5
void __stdcall Vec4_SplatSquaredSum(Vec4* dst, float a, float b, float c, float d) {
  Vec4* v = (Vec4*)&a;
  v->w = a * a + b * b;
  v->z = v->w;
  v->y = v->z;
  v->x = v->y;
  *dst = *v;
}
