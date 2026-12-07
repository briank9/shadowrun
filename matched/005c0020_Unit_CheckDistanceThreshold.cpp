// STATUS: 74.0% (scored vs the REAL 223 bytes 5c0020-5c00fe; the TSV splits it at 005c0073 / Range_CheckOutside, a bogus entry) pos loads scheduled before dest.x in ours; regs differ in the sub block
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3 operator-(const Vec3& o) const { Vec3 r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; }
  float LengthSq() const { return y * y + x * x + z * z; }
};

struct Target {
  char pad_0[0x124];
  Vec3 pos;
};

struct Facing { void Vec3_ToYawPitch(const Vec3* v); };

struct Unit {
  char pad_0[0x1d8];
  Target* target;
  char pad_1dc[0x3c];
  Vec3 dest;
  float f224;
  bool CheckDistanceThreshold(Facing* f);
};

// FUNCTION: 005c0020 ?CheckDistanceThreshold@Unit@@QAE_NPAUFacing@@@Z
bool Unit::CheckDistanceThreshold(Facing* f) {
  if (!(f224 <= 0.0f)) {
    Vec3 p = target->pos;
    Vec3 d = dest - p;
    if (d.LengthSq() > 1.0f) {
      f->Vec3_ToYawPitch(&d);
      return true;
    }
  }
  return false;
}
