// STATUS: MATCH
struct Vec3 { float x, y, z; };

struct Obj {
  char pad_0[0x344];
  int f344;
  char pad_348[4];
  float v34c;
  float v350;
  float v354;
  char pad_358[0x360 - 0x358];
  unsigned char b360;
  void SetFlagsAndVec3(Vec3* v);
};

// FUNCTION: 00952f50
void Obj::SetFlagsAndVec3(Vec3* v) {
  b360 = 1;
  f344 = 1;
  v34c = v->x;
  v350 = v->y;
  v354 = v->z;
}
