// STATUS: MATCH
// NAME: sr::LightingEnv::LightingEnv
// DOES: [Core] Creates an object of the class sr::LightingEnv: runs the constructor of the base class and sets the start values of its 27 fields.
namespace sr {
struct LightingBase { LightingBase(int a); virtual ~LightingBase(); int f4; int f8; };
struct Arr { void* p; int n; Arr() : p(0), n(0) {} };
struct Vec3 { float x, y, z; Vec3() : x(0.0f), y(0.0f), z(0.0f) {} };
struct Data {
  Arr records, items, buf1c, buf24;
  float f2c, f30, f34, f38, f3c, f40;
  Vec3 v44;
  int i50, i54, i58, i5c, i60, i64, i68, i6c, i70, i74;
  __forceinline Data() : f2c(-1.0f), f30(8.0f), f34(4.0f), f38(50.0f), f3c(2.0f), f40(1.0f),
  i50(0), i54(0), i58(0), i5c(0), i60(0), i64(0), i68(0), i6c(0), i70(0), i74(0) {}
};
struct LightingEnv : LightingBase {
  Data d;
  LightingEnv(int a);
  virtual ~LightingEnv();
};
// FUNCTION: 007a4bf0
LightingEnv::LightingEnv(int a) : LightingBase(a) {}
}
