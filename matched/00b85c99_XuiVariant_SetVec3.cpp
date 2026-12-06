// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Vec3 {
  float x;
  float y;
  float z;
};

struct XuiVariant {
  int type;
  Vec3 v;
};

// FUNCTION: 00b85c99
void __stdcall XuiVariant_SetVec3(XuiVariant* dst, const Vec3* src) {
  dst->type = 7;
  dst->v = *src;
}
