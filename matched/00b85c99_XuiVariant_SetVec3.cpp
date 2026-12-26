// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sets the value behind the first argument to 7 and copies 12 bytes from the second argument to +0x04 of the first argument; used by Singleton_GetOrInit and 2 more functions.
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
