// STATUS: 92.3% all calls, offsets and stack slots identical; left: the RTM index constants and x87 operand order in the inlined buildOrthonormal
// FLAGS: /O2 /Gy /EHsc
// NOTE: the source is stock Havok (hkVector4Util::buildOrthonormal, see 00a9c840 for the plain form without knobs). The original is
// VS2005 RTM code: it loads the index constants with mov where SP1 emits lea. The short/char index variables only keep the code
// length; the self-assigns (x = x), the dirT argument and the mixed member/index forms are no-code knobs for the x87 operand order.
// To test with RTM: use the plain inlines of 00a9c840 with int index variables and add "// COMPILER: RTM".
#include <math.h>
typedef float hkReal;
namespace hkMath {
  inline hkReal fabs(hkReal r) { return fabsf(r); }
  __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { (*this)(0) = v(0); (*this)(1) = v(1); (*this)(2) = v(2); (*this)(3) = v(3); }
  hkReal& operator()(int i) { return (&x)[i]; }
  const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void assignXyzw(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void assignIdx(const hkVector4& v) { (*this)(0) = v(0); (*this)(1) = v(1); (*this)(2) = v(2); (*this)(3) = v(3); }
  void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  void setZero4() { x = y = z = w = 0.0f; }
  hkReal length3() const { return hkMath::sqrt(lengthSquared3()); }
  hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
  __forceinline void normalize3() {
    hkReal l2 = lengthSquared3();
    hkReal inv;
    if (l2 != 0.0f) inv = 1.0f / hkMath::sqrt(l2);
    else inv = 0.0f;
    mul4(inv);
  }
  void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
    const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
    const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
    set(nx, ny, nz, 0.0f);
  }
};
struct hkRotation {
  hkVector4 col[3];
  hkVector4& getColumn(int i) { return col[i]; }
  __forceinline void setCols(const hkVector4& c0, const hkVector4& c1, const hkVector4& c2) { col[0] = c0; col[1] = c1; col[2] = c2; }
  __forceinline void setIdentity() {
    hkVector4 zero; zero.setZero4();
    col[0] = zero; col[1] = zero; col[2] = zero;
    col[0](0) = 1.0f; col[1](1) = 1.0f; col[2](2) = 1.0f;
  }
  void setMul(const hkRotation& a, const hkRotation& b);                           // 0xb41d70
};
struct hkTransform { hkRotation rot; hkVector4 trans; };

__forceinline void calculatePerpendicularVector_9(const hkVector4& vectorIn, const hkVector4& vT, hkVector4& biVectorOut)
{
  int min = 0; short ok1 = 1; int ok2 = 2;
  const hkVector4& u = vectorIn;
  hkReal a0 = hkMath::fabs(u(0));
  hkReal a1 = hkMath::fabs(u(1));
  hkReal a2 = hkMath::fabs(u(2));
  if (a1 < a0) {
    min = 1; ok1 = 0;
    a0 = a1;
  }
  if (a2 < a0) {
    ok2 = min;
    min = 2;
  }
  biVectorOut.setZero4();
  biVectorOut(ok1) = vectorIn(ok2);
  biVectorOut(ok2) = -vectorIn(ok1);
}
__forceinline void buildOrthonormal_9(const hkVector4& dir, const hkVector4& dirT, hkRotation& out)
{
  out.getColumn(0) = dir;
  calculatePerpendicularVector_9(dir, dirT, out.getColumn(1));
  {
    hkReal l2 = out.col[1].lengthSquared3();
    hkReal inv;
    if (l2 != 0.0f) inv = 1.0f / hkMath::sqrt(l2);
    else inv = 0.0f;
    out.col[1](0) *= inv; out.col[1](1) *= inv; out.col[1](2) *= inv; out.col[1](3) *= inv;
  }
  out.col[0].x = out.col[0].x; out.col[0].z = out.col[0].z; out.col[1].x = out.col[1].x; out.col[1].y = out.col[1].y; 
  { const hkReal nz = dir.x * out.getColumn(1).y - dir.y * out.getColumn(1).x; const hkReal ny = dir.z * out.getColumn(1).x - dir.x * out.getColumn(1).z; const hkReal nx = dir.y * out.getColumn(1).z - dir.z * out.getColumn(1).y; out.getColumn(2).set(nx, ny, nz, 0.0f); }
}
__forceinline void buildOrthonormal2(const hkVector4& dir, const hkVector4& dirT, const hkVector4& dir2, hkRotation& out)
{
  out.getColumn(0) = dirT;
  out.getColumn(2).setCross(dirT, dir2);
  if (out.getColumn(2).length3() < 1.1920928955078125e-07f) {
    buildOrthonormal_9(dir, dirT, out);
    return;
  }
  {
    hkReal l2 = out.col[2].lengthSquared3();
    hkReal inv;
    if (l2 != 0.0f) inv = 1.0f / hkMath::sqrt(l2);
    else inv = 0.0f;
    { const hkReal q = inv; out.col[2](0) *= q; out.col[2](1) *= q; out.col[2](2) *= q; out.col[2](3) *= q; }
  }
  out.col[0].y = out.col[0].y; out.col[0].z = out.col[0].z; out.col[2].y = out.col[2].y; 
  out.getColumn(1).setCross(out.getColumn(2), dir);
}

struct hkClassMember;
struct hkClass {
  int getNumMembers() const;                                                       // 0xa4c480
  const hkClassMember& getMember(int i) const;                                     // 0xa4c4a0
  int getObjectSize() const;                                                       // 0xa4c5a0
};
struct hkClassEnum { int getValueOfName(const char* name, int* val) const; };      // 0xa511c0
struct hkClassMember {
  const char* name; int pad[3]; short pad2; unsigned short offset;
  const hkClassEnum& getEnumType() const;                                          // 0xa50050
  const hkClass& getStructClass() const;                                           // 0xa50040
};
struct hkVariant { void* obj; const hkClass* klass; hkVariant() {} };
struct hkClassMemberAccessor {
  void* addr; const hkClassMember* m_member;
  hkClassMemberAccessor(hkVariant& v, const char* name);                           // 0xbd9080
  hkClassMemberAccessor(void* obj, const hkClass* klass, const char* name);        // 0xbd90c0
  void* getAddress();                                                              // 0xbd9110
  void*& asPointer(int i);                                                         // 0xbd9120
  bool& asBool(int i);                                                             // 0xbd9140
  hkReal& asReal(int i);                                                           // 0xbd9150
  short& asInt16(int i);                                                           // 0xbd9170
  char& asInt8(int i);                                                             // 0xbd91a0
  hkVector4& asVector4(int i);                                                     // 0xbd91b0
  hkRotation& asRotation(int i);                                                   // 0xbd91e0
  const hkClassMember& getClassMember() const;                                     // 0xbd9210
  hkClassMemberAccessor member(const char* name);                                  // 0xbd9220
  hkVariant object();                                                              // 0xbd92a0
};
struct hkClassAccessor {
  hkVariant v;
  hkClassAccessor(const hkVariant& o);                                             // 0xbd9280
  hkClassMemberAccessor member(const char* n) { return hkClassMemberAccessor(v.obj, v.klass, n); }
};
struct hkObjectUpdateTracker {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void objectPointedBy(void* newObject, void* fromWhere);
};
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };
inline hkClassMemberAccessor memberOf(const hkVariant& v, const char* n) { return hkClassMemberAccessor(v.obj, v.klass, n); }
extern short g_atomsSize;               // 0x1161b4c

static __declspec(noinline) short getAtomsSize(hkClassMemberAccessor& a)           // 0xa999b0
{
  const hkClass* k = a.object().klass;
  const hkClassMember& m = k->getMember(k->getNumMembers() - 1);
  unsigned short off = a.member(m.name).getClassMember().offset;
  return (short)(m.getStructClass().getObjectSize() + off);
}

extern short g_linLimitType;
static __declspec(noinline) void writeLinLimit(hkVariant& v, char axis, hkReal lo, hkReal hi)   // 0xa9a070
{
  if (g_linLimitType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_LIN_LIMIT", &val);
    g_linLimitType = (short)val;
  }
  { hkClassMemberAccessor t(v.obj, v.klass, "type"); t.asInt16(0) = g_linLimitType; }
  { hkClassMemberAccessor l(v.obj, v.klass, "axisIndex"); l.asInt8(0) = axis; }
  { hkClassMemberAccessor l(v.obj, v.klass, "min"); l.asReal(0) = lo; }
  { hkClassMemberAccessor l(v.obj, v.klass, "max"); l.asReal(0) = hi; }
}

extern short g_linType;
static __declspec(noinline) void writeLin(hkVariant& v, char axis)   // 0xa99ee0
{
  if (g_linType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_LIN", &val);
    g_linType = (short)val;
  }
  { hkClassMemberAccessor t(v.obj, v.klass, "type"); t.asInt16(0) = g_linType; }
  { hkClassMemberAccessor l(v.obj, v.klass, "axisIndex"); l.asInt8(0) = axis; }
}

extern short g_angType;
static __declspec(noinline) void writeAng(hkVariant& v, char first, char num)   // 0xa9a460
{
  if (g_angType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_ANG", &val);
    g_angType = (short)val;
  }
  { hkClassMemberAccessor t(v.obj, v.klass, "type"); t.asInt16(0) = g_angType; }
  { hkClassMemberAccessor l(v.obj, v.klass, "firstConstrainedAxis"); l.asInt8(0) = first; }
  { hkClassMemberAccessor l(v.obj, v.klass, "numConstrainedAxes"); l.asInt8(0) = num; }
}

extern short g_linFrictionType;
static __declspec(noinline) void writeLinFriction(hkVariant& v, char enabled, char axis, hkReal maxForce)   // 0xa9a160
{
  if (g_linFrictionType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_LIN_FRICTION", &val);
    g_linFrictionType = (short)val;
  }
  { hkClassMemberAccessor t(v.obj, v.klass, "type"); t.asInt16(0) = g_linFrictionType; }
  { hkClassMemberAccessor l(v.obj, v.klass, "isEnabled"); l.asInt8(0) = enabled; }
  { hkClassMemberAccessor l(v.obj, v.klass, "frictionAxis"); l.asInt8(0) = axis; }
  { hkClassMemberAccessor l(v.obj, v.klass, "maxFrictionForce"); l.asReal(0) = maxForce; }
}

extern short g_linMotorType;
static __declspec(noinline) void writeLinMotor(hkVariant& v, hkBool enabled, char axis, short initOff, short prevOff, hkReal target, void* motor)   // 0xa9a250
{
  if (g_linMotorType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_LIN_MOTOR", &val);
    g_linMotorType = (short)val;
  }
  { hkClassMemberAccessor t(v.obj, v.klass, "type"); t.asInt16(0) = g_linMotorType; }
  { hkClassMemberAccessor l(v.obj, v.klass, "isEnabled"); l.asBool(0) = enabled; }
  { hkClassMemberAccessor l(v.obj, v.klass, "motorAxis"); l.asInt8(0) = axis; }
  { hkClassMemberAccessor l(v.obj, v.klass, "initializedOffset"); l.asInt16(0) = initOff; }
  { hkClassMemberAccessor l(v.obj, v.klass, "previousTargetPositionOffset"); l.asInt16(0) = prevOff; }
  { hkClassMemberAccessor l(v.obj, v.klass, "targetPosition"); l.asReal(0) = target; }
  { hkClassMemberAccessor l(v.obj, v.klass, "motor"); l.asPointer(0) = motor; }
}

void Havok_SetLocalTransforms(hkVariant& v, const hkTransform& a, const hkTransform& b);     // 0xa99b10

// FUNCTION: 00a9def0
void Havok_Ragdoll_ParseConstraintAtoms(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker& tracker)
{
  hkClassMemberAccessor atoms(newObj, "atoms");
  hkClassAccessor old(oldObj);
  if (g_atomsSize == -1)
    g_atomsSize = getAtomsSize(atoms);

  {
    hkTransform a, b;
    {
      hkVariant basis = old.member("basisB").object();
      hkVector4 pivot, perp;
      pivot = memberOf(basis, "pivot").asVector4(0);
      hkVector4 shaftT; shaftT = memberOf(basis, "shaft").asVector4(0); hkVector4 shaft = shaftT;
      perp = memberOf(basis, "perpToShaft").asVector4(0);
      buildOrthonormal2(shaft, shaftT, perp, b.rot);
      b.trans = pivot;
    }
    {
      hkVariant basis = old.member("basisA").object();
      hkVector4 pivot, shaft;
      pivot = memberOf(basis, "pivot").asVector4(0);
      shaft = memberOf(basis, "shaft").asVector4(0);
      hkRotation offset = memberOf(basis, "BtoAoffsetRotation").asRotation(0);
      a.rot.setMul(offset, b.rot);
      a.trans = pivot;
    }
    Havok_SetLocalTransforms(atoms.member("transforms").object(), a, b);
  }
  hkBool enabled = old.member("motor").asPointer(0) != 0;
  {
    hkClassMemberAccessor motor = old.member("motor");
    hkClassMemberAccessor target = old.member("motorTargetPosition");
    writeLinMotor(atoms.member("motor").object(), enabled, 0, 0x40, 0x44, target.asReal(0), motor.asPointer(0));
  }
  if (memberOf(atoms.member("motor").object(), "motor").asPointer(0))
    tracker.objectPointedBy(memberOf(atoms.member("motor").object(), "motor").asPointer(0),
                            memberOf(atoms.member("motor").object(), "motor").getAddress());
  {
    hkClassMemberAccessor maxForce = old.member("maxFrictionForce");
    writeLinFriction(atoms.member("friction").object(), !enabled, 0, maxForce.asReal(0));
  }
  writeAng(atoms.member("ang").object(), 0, 3);
  writeLin(atoms.member("lin0").object(), 1);
  writeLin(atoms.member("lin1").object(), 2);
  {
    hkClassMemberAccessor hi = old.member("maxLimit");
    hkClassMemberAccessor lo = old.member("minLimit");
    writeLinLimit(atoms.member("linLimit").object(), 0, lo.asReal(0), hi.asReal(0));
  }
}
