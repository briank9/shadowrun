// STATUS: 69.4% all calls, offsets and stack slots identical; left: the RTM index constants and x87 operand order in the three inlined buildOrthonormal
// DOES: [Physics] Converts a wheel constraint saved in an older Havok format to the new one: suspension frame and travel limits, spring strength and damping, axle and steering directions.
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
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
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

__forceinline void calculatePerpendicularVector_1(const hkVector4& vectorIn, const hkVector4& vT, hkVector4& biVectorOut)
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
__forceinline void buildOrthonormal_1(const hkVector4& dir, const hkVector4& dirT, hkRotation& out)
{
  out.getColumn(0).assignXyzw(dir);
  calculatePerpendicularVector_1(dir, dirT, out.getColumn(1));
  {
    hkReal l2 = out.col[1].lengthSquared3();
    hkReal inv;
    if (l2 != 0.0f) inv = 1.0f / hkMath::sqrt(l2);
    else inv = 0.0f;
    out.col[1].mul4(inv);
  }
  
  out.getColumn(2).setCross(dir, out.col[1]);
}
__forceinline void calculatePerpendicularVector_2(const hkVector4& vectorIn, const hkVector4& vT, hkVector4& biVectorOut)
{
  int min = 0; int ok1 = 1; int ok2 = 2;
  const hkVector4& u = vT;
  hkReal a0 = hkMath::fabs(u(0));
  hkReal a1 = hkMath::fabs(u(1));
  hkReal a2 = hkMath::fabs(u(2));
  if (a1 < a0) {
    ok1 = 0; min = 1;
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
__forceinline void buildOrthonormal_2(const hkVector4& dir, const hkVector4& dirT, hkRotation& out)
{
  out.getColumn(0).assignIdx(dir);
  calculatePerpendicularVector_2(dir, dirT, out.getColumn(1));
  {
    hkReal l2 = out.col[1].lengthSquared3();
    hkReal inv;
    if (l2 != 0.0f) inv = 1.0f / hkMath::sqrt(l2);
    else inv = 0.0f;
    out.col[1](0) *= inv; out.col[1](1) *= inv; out.col[1](2) *= inv; out.col[1](3) *= inv;
  }
  out.col[1].x = out.col[1].x; 
  out.getColumn(2).setCross(dirT, out.col[1]);
}
__forceinline void calculatePerpendicularVector_9(const hkVector4& vectorIn, const hkVector4& vT, hkVector4& biVectorOut)
{
  short min = 0; int ok1 = 1; int ok2 = 2;
  const hkVector4& u = vT;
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
  out.getColumn(0).assignIdx(dirT);
  calculatePerpendicularVector_9(dir, dirT, out.getColumn(1));
  {
    hkReal l2 = out.col[1].lengthSquared3();
    hkReal inv;
    if (l2 != 0.0f) inv = 1.0f / hkMath::sqrt(l2);
    else inv = 0.0f;
    out.col[1].x *= inv; out.col[1].y *= inv; out.col[1](2) *= inv; out.col[1](3) *= inv;
  }
  out.col[0].x = out.col[0].x; out.col[0].y = out.col[0].y; 
  out.getColumn(2).setCross(dir, out.getColumn(1));
}
__forceinline void buildOrthonormal2(const hkVector4& dir, const hkVector4& dirT, const hkVector4& dir2, hkRotation& out)
{
  out.getColumn(0) = dir;
  { const hkReal nx = dir.y * dir2.z - dir.z * dir2.y; const hkReal ny = dir.z * dir2.x - dir.x * dir2.z; const hkReal nz = dir.x * dir2.y - dir.y * dir2.x; out.getColumn(2).set(nx, ny, nz, 0.0f); }
  if (out.getColumn(2).length3() < 1.1920928955078125e-07f) {
    buildOrthonormal_9(dir, dirT, out);
    return;
  }
  {
    hkReal l2 = out.col[2].y * out.col[2].y + out.col[2].x * out.col[2].x + out.col[2].z * out.col[2].z;
    hkReal inv;
    if (l2 != 0.0f) inv = 1.0f / hkMath::sqrt(l2);
    else inv = 0.0f;
    for (int i = 0; i < 4; i++) out.col[2](i) *= inv;
  }
  out.col[0].x = out.col[0].x; out.col[0].y = out.col[0].y; out.col[2].y = out.col[2].y; out.col[2].z = out.col[2].z; 
  { const hkReal nz = out.getColumn(2).x * dir.y - out.getColumn(2).y * dir.x; const hkReal ny = out.getColumn(2).z * dir.x - out.getColumn(2).x * dir.z; const hkReal nx = out.getColumn(2).y * dir.z - out.getColumn(2).z * dir.y; out.getColumn(1).set(nx, ny, nz, 0.0f); }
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
extern short g_atomsSize;               // 0x1161b50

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

extern short g_linSoftType;
static __declspec(noinline) void writeLinSoft(hkVariant& v, char axis, hkReal tau, hkReal damping)   // 0xa99f80
{
  if (g_linSoftType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_LIN_SOFT", &val);
    g_linSoftType = (short)val;
  }
  { hkClassMemberAccessor t(v.obj, v.klass, "type"); t.asInt16(0) = g_linSoftType; }
  { hkClassMemberAccessor l(v.obj, v.klass, "axisIndex"); l.asInt8(0) = axis; }
  { hkClassMemberAccessor l(v.obj, v.klass, "tau"); l.asReal(0) = tau; }
  { hkClassMemberAccessor l(v.obj, v.klass, "damping"); l.asReal(0) = damping; }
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

extern short g_2dAngType;
static __declspec(noinline) void write2dAng(hkVariant& v, char axis)   // 0xa9a3c0
{
  if (g_2dAngType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_2D_ANG", &val);
    g_2dAngType = (short)val;
  }
  { hkClassMemberAccessor t(v.obj, v.klass, "type"); t.asInt16(0) = g_2dAngType; }
  { hkClassMemberAccessor l(v.obj, v.klass, "freeRotationAxis"); l.asInt8(0) = axis; }
}

void Havok_SetLocalTransforms(hkVariant& v, const hkTransform& a, const hkTransform& b);     // 0xa99b10
void Serialize_WriteRotationsAction(hkVariant& v, const hkRotation& a, const hkRotation& b);  // 0xa99ce0

// FUNCTION: 00a9e7f0
void Load_AtomsBasisPivot(hkVariant& oldObj, hkVariant& newObj)
{
  hkClassMemberAccessor atoms(newObj, "atoms");
  hkClassAccessor newAcc(newObj);
  hkClassAccessor old(oldObj);
  if (g_atomsSize == -1)
    g_atomsSize = getAtomsSize(atoms);
  {
    hkTransform a, b;
    {
      hkVariant basis = old.member("basisA").object();
      hkVector4 pivot;
      pivot = memberOf(basis, "pivot").asVector4(0);
      a.rot.setIdentity();
      a.trans = pivot;
    }
    {
      hkVariant basis = old.member("basisB").object();
      hkVector4 pivot;
      pivot = memberOf(basis, "pivot").asVector4(0);
      hkVector4 axisT; axisT = memberOf(basis, "suspensionAxis").asVector4(0); hkVector4 axis = axisT;
  axis.x = axis.x; axis.z = axis.z; 
      buildOrthonormal_1(axis, axisT, b.rot);
      b.trans = pivot;
    }
    Havok_SetLocalTransforms(atoms.member("suspensionBase").object(), a, b);
  }
  {
    hkClassMemberAccessor hi = old.member("suspensionMaxLimit");
    hkClassMemberAccessor lo = old.member("suspensionMinLimit");
    writeLinLimit(atoms.member("lin0Limit").object(), 0, lo.asReal(0), hi.asReal(0));
  }
  {
    hkClassMemberAccessor damping = old.member("suspensionDamping");
    hkClassMemberAccessor strength = old.member("suspensionStrength");
    writeLinSoft(atoms.member("lin0Soft").object(), 0, strength.asReal(0), damping.asReal(0));
  }
  writeLin(atoms.member("lin1").object(), 1);
  writeLin(atoms.member("lin2").object(), 2);
  {
    hkRotation a, b;
    {
      hkVariant basis = old.member("basisA").object();
      hkVector4 axleT; axleT = memberOf(basis, "axle").asVector4(0); hkVector4 axle = axleT;
  axle.x = axle.x; axle.y = axle.y; 
      buildOrthonormal_2(axle, axleT, a);
    }
    {
      hkVariant basis = old.member("basisB").object();
      hkVector4 axleT; axleT = memberOf(basis, "referenceAxle").asVector4(0); hkVector4 axle = axleT;
      hkVector4 steering;
      steering = memberOf(basis, "steeringAxis").asVector4(0);
      newAcc.member("initialAxleInB").asVector4(0) = axle;
      newAcc.member("initialSteeringAxisInB").asVector4(0) = steering;
  axle.y = axle.y; 
      buildOrthonormal2(axle, axleT, steering, b);
    }
    Serialize_WriteRotationsAction(atoms.member("steeringBase").object(), a, b);
  }
  write2dAng(atoms.member("2dAng").object(), 0);
}
