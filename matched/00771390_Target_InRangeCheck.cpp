// STATUS: 81.7% only the second Len2 is off: the original adds x*x first, ours y*y (three instructions)
// DOES: [Weapons] Tests whether the target is within reach: sweeps a sphere from the target position to its last known position and compares the squared distance with the far and near limits.
inline double Sq(double x) { return x * x; }
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
 Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } void Set(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
 Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); } Vec3& operator-=(const Vec3& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
 float Dot(const Vec3& o) const { return x * o.x + y * o.y + z * o.z; }
 float LenSq() const { return x * x + y * y + z * z; }
 float LenSqD() const { return (float)(Sq(x) + Sq(y) + Sq(z)); }
 float LenSqE() const { float r = x * x; r += y * y; r += z * z; return r; }
 float LenSqF() const { return Dot(*this); }
 float LenSqG() const { double r = Sq(x); r += Sq(y); r += Sq(z); return (float)r; }
 float LenSqH() const { float a = y; return x * x + a * a + z * z; }
};

struct AimData { char pad_0[0x24]; Vec3 pos; const Vec3& Pos() const { return pos; } void Get(Vec3& p) const { p = pos; } };
struct SweepRadius {
  float value;
  SweepRadius(float v) { value = v; } SweepRadius(const SweepRadius& o) { value = o.value; }
};
struct FieldData { char IsStateActive(); Vec3* LookupDynamicPos(Vec3* out); char pad_0[0x64]; union { float sweepValue; }; SweepRadius& R() { return *(SweepRadius*)&sweepValue; } SweepRadius Rad() const { return SweepRadius(sweepValue); } float Sweep() const { return sweepValue; } Vec3* LookupDynamicPos(Vec3& out); };
struct Body { char pad_0[0x14c]; float offsetAt0x14c; float Off() const { return offsetAt0x14c; } char pad_150[0x178 - 0x150]; int handle; int Handle() const { return handle; } };
struct MotionSvc { char Sweep(Vec3* pos, int handle, SweepRadius radius, float range); };
struct MotionHolder { MotionSvc* svc; };
struct Game { char pad_0[0x3c0]; MotionHolder* motion; };
extern Game* g_game;
inline MotionSvc* Svc() { return g_game->motion->svc; }
extern const float g_two;
extern const float g_four;

inline float Len2(float x, float y, float z) { return (float)(Sq(x) + Sq(y) + Sq(z)); }
inline float L2r(const float& x, const float& y, const float& z) { return x * x + y * y + z * z; }
inline float L2d(double x, double y, double z) { return (float)(x * x + y * y + z * z); }
inline float L2e(float x, float y, float z) { return x * x + y * y + z * z; }
inline float L2f(float x, float y, float z) { float r = x * x; r += y * y; r += z * z; return r; }
inline float L2g(float x, float y, float z) { double b = Sq(y); double a = Sq(x); return (float)(a + b + Sq(z)); }
inline float Sub(float a, float b) { return a - b; }
inline float SubR(const float& a, const float& b) { return a - b; }
inline void Lower(Vec3& v, float d) { v.y -= d; }
inline void Lower2(Vec3& v, const Body* b) { v.y -= b->offsetAt0x14c; }
#define VF(n) virtual void v##n();
struct Target {
  VF(0) VF(1) VF(2) VF(3) VF(4) VF(5) VF(6) VF(7)
  VF(8) VF(9) VF(10) VF(11) VF(12) VF(13) VF(14) VF(15)
  VF(16) VF(17) VF(18) VF(19) VF(20) VF(21) VF(22) VF(23)
  VF(24) VF(25) VF(26) VF(27) VF(28) VF(29) VF(30) VF(31)
  VF(32) VF(33) VF(34) VF(35) VF(36) VF(37) VF(38) VF(39)
  VF(40) VF(41) VF(42) VF(43) VF(44) VF(45) VF(46) VF(47)
  VF(48) VF(49) VF(50) VF(51) VF(52) VF(53) VF(54) VF(55)
  VF(56) VF(57) VF(58) VF(59) VF(60) VF(61) VF(62) VF(63)
  VF(64) VF(65) VF(66) VF(67) VF(68) VF(69) VF(70) VF(71)
  VF(72) VF(73) VF(74) VF(75) VF(76) VF(77) VF(78) VF(79)
  VF(80) VF(81) VF(82) VF(83) VF(84) VF(85) VF(86) VF(87)
  VF(88) VF(89) VF(90) VF(91) VF(92) VF(93) VF(94) VF(95)
  VF(96) VF(97) VF(98) VF(99) VF(100) VF(101) VF(102) VF(103)
  VF(104) VF(105) VF(106) VF(107) VF(108) VF(109) VF(110) VF(111)
  VF(112) VF(113) VF(114)
  virtual AimData* GetAimData();
  char pad_4[0x1d0 - 4];
  FieldData* field_1d0;
  int pad_1d4;
  Body* body;
  FieldData* GetField0x1D0();
  Body* GetBody() const { return body; } int Handle() const { return body->handle; } void LookDyn(Vec3& v) { GetField0x1D0()->LookupDynamicPos(&v); } void LookDyn(Vec3* v) { GetField0x1D0()->LookupDynamicPos(v); }
  void GetPos(Vec3& p) { p = GetAimData()->pos; } Vec3 GetAimPos() { return GetAimData()->pos; }
  Vec3 GetAimPos2() { Vec3 p = GetAimData()->pos; p.y -= body->offsetAt0x14c; return p; } void GetAimPos3(Vec3& p) { p = GetAimData()->pos; p.y -= body->offsetAt0x14c; }
  bool SweepTo(const Vec3& p, float t) { const SweepRadius& rad = GetField0x1D0()->R(); return g_game->motion->svc->Sweep((Vec3*)&p, body->handle, rad, t) != 0; }
  bool SweepTo2(Vec3* p, float t) { const SweepRadius& rad = GetField0x1D0()->R(); return g_game->motion->svc->Sweep(p, body->handle, rad, t) != 0; }
  float Off() const { return body->offsetAt0x14c; }
  char InRangeCheck(char closeRange);
};
// FUNCTION: 00771390
char Target::InRangeCheck(char closeRange) {
  if (GetField0x1D0()->IsStateActive()) {
    const AimData* aim = GetAimData();
    Vec3 position;
    position.x = aim->pos.x;
    position.y = aim->pos.y;
    position.z = aim->pos.z;
    const Body* b = body; position.y -= b->offsetAt0x14c;
    Vec3 dynamicPos;
    GetField0x1D0()->LookupDynamicPos(&dynamicPos);
    float t = closeRange ? 2.0f : 4.0f;
    const SweepRadius& rad = GetField0x1D0()->R();
    if (Svc()->Sweep(&position, GetBody()->handle, rad, t)) {
      const float dx = (float)((double)position.x - (double)dynamicPos.x);
      const float dy = (float)((double)position.y - (double)dynamicPos.y);
      const float dz = (float)((double)position.z - (double)dynamicPos.z);
      const float len2 = Len2(dx, dy, dz);
      if ((double)len2 > 25.0)
        return 1;
      if (closeRange) {
        if (Len2(dx, dy, dz) < 4.0f)
          return 0;
      }
      return closeRange;
    }
  }
  return 0;
}
#undef VF
