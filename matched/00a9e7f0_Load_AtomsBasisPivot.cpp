// STATUS: 99.3% by bytes, exact length (3305), 6 wrong rows (lcs.py), no filler; left: operand order in the inlined cross products
// DOES: [Physics] Converts a wheel constraint saved in an older Havok format to the new one: suspension frame and travel limits, spring strength and damping, axle and steering directions.
// COMPILER: RTM
// FLAGS: /O2 /Gy /EHsc
// NOTE: 00a9aef0, 00a9b120, 00a9bd70, 00a9c840 and 00a9cd90 stand before this function in the original source file and share string literals with it
// ("atoms", "basisA", "pivot", "basisB", "axle", "2dAng"). The compiler numbers a literal at its first use in the file, and these numbers decide the
// order of the x87 loads here, so the real functions are kept in front.
#include <math.h>
typedef float hkReal;
namespace hkMath {
  __forceinline hkReal fabs(hkReal r) { return fabsf(r); }
  __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline hkReal& operator()(int i) { hkReal* p = &x; return p[i]; }
  __forceinline const hkReal& operator()(int i) const { const hkReal* p = &x; return p[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline hkReal length3() const { return hkMath::sqrt(lengthSquared3()); }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); hkReal inv; if (l2 != 0.0f) inv = 1.0f / hkMath::sqrt(l2); else inv = 0.0f; return inv; }
  __forceinline void mul4(const hkReal& rs) { set(x * rs, y * rs, z * rs, w * rs); }
  __forceinline void normalize3() { mul4(lengthInverse3()); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0); set(nx, ny, nz, 0.0f); }
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  __forceinline void setCols(const hkVector4& c0, const hkVector4& c1, const hkVector4& c2) { m_col0 = c0; m_col1 = c1; m_col2 = c2; }
  __forceinline void setIdentity() { hkVector4 zero; zero.setZero4(); m_col0 = zero; m_col1 = zero; m_col2 = zero; m_col0(0) = 1.0f; m_col1(1) = 1.0f; m_col2(2) = 1.0f; }
};
struct hkRotation : hkMatrix3 { void setMul(const hkRotation& a, const hkRotation& b); };
struct hkTransform { hkRotation rot; hkVector4 trans; hkRotation& getRotation() { return rot; } hkVector4& getTranslation() { return trans; } };
__forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
{
  int min = 0;
  int ok1 = 1;
  int ok2 = 2;
  hkReal a0 = hkMath::fabs(vectorIn(0));
  hkReal a1 = hkMath::fabs(vectorIn(1));
  hkReal a2 = hkMath::fabs(vectorIn(2));
  if (a1 < a0) {
    ok1 = 0;
    min = 1;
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
__forceinline void buildOrthonormal(const hkVector4& dir, hkRotation& out)
{
  out.getColumn(0) = dir;
  calculatePerpendicularVector(dir, out.getColumn(1));
  out.getColumn(1).normalize3();
  out.getColumn(2).setCross(dir, out.getColumn(1));
}
__forceinline void buildOrthonormal(const hkVector4& dir, const hkVector4& dir2, hkRotation& out)
{
  out.getColumn(0) = dir;
  out.getColumn(2).setCross(dir, dir2);
  if (out.getColumn(2).length3() < 1.1920928955078125e-07f) {
    buildOrthonormal(dir, out);
    return;
  }
  out.getColumn(2).normalize3();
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

__forceinline void readVector4(const hkVariant& v, const char* name, hkVector4& out) { out = memberOf(v, name).asVector4(0); }
extern short g_localTranslationsType;   // 0x1161ac4
static __declspec(noinline) void Serialize_LocalTranslations(hkVariant& v, const hkVector4& a, const hkVector4& b)
{
  if (g_localTranslationsType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_SET_LOCAL_TRANSLATIONS", &val);
    g_localTranslationsType = (short)val;
  }
  {
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.asInt16(0) = g_localTranslationsType;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "translationA");
    l.asVector4(0) = a;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "translationB");
    l.asVector4(0) = b;
  }
}

extern short g_stiffSpringType;         // 0x1161ad0
static __declspec(noinline) void Havok_SetStiffSpringLength(hkVariant& v, float length)
{
  if (g_stiffSpringType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_STIFF_SPRING", &val);
    g_stiffSpringType = (short)val;
  }
  {
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.asInt16(0) = g_stiffSpringType;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "length");
    l.asReal(0) = length;
  }
}

extern short g_ballSocketType;
static __declspec(noinline) void writeBallSocket(hkVariant& v)   // 0xa99dc0
{
  if (g_ballSocketType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_BALL_SOCKET", &val);
    g_ballSocketType = (short)val;
  }
  { hkClassMemberAccessor t(v.obj, v.klass, "type"); t.asInt16(0) = g_ballSocketType; }
}

extern short g_angLimitType;   // 0x1161af0
static __declspec(noinline) void Havok_SetAngularLimitProps(hkVariant& v, char enabled, char axis, float minAngle, float maxAngle, float tau)
{
  if (g_angLimitType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_ANG_LIMIT", &val);
    g_angLimitType = (short)val;
  }
  {
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.asInt16(0) = g_angLimitType;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "isEnabled");
    l.asInt8(0) = enabled;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "limitAxis");
    l.asInt8(0) = axis;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "minAngle");
    l.asReal(0) = minAngle;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "maxAngle");
    l.asReal(0) = maxAngle;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "angularLimitsTauFactor");
    l.asReal(0) = tau;
  }
}

inline hkVariant GetMemberObject(hkVariant& v, const char* name) {
  hkClassMemberAccessor member(v.obj, v.klass, name);
  return member.object();
}
// 00a9aef0, matched in its own file; stands before this function in the original source file
extern short g_ballSocketAtomsSize;   // 0x1161b0c
void __cdecl Havok_FUN_00a9aef0(hkVariant& oldObj, hkVariant& newObj)
{
  hkClassMemberAccessor atoms(newObj, "atoms");
  hkClassAccessor old(oldObj);
  if (g_ballSocketAtomsSize == -1) {
    g_ballSocketAtomsSize = getAtomsSize(atoms);
  }
  {
    hkClassMemberAccessor pivotInB(old.v.obj, old.v.klass, "pivotInB");
    hkClassMemberAccessor pivotInA(old.v.obj, old.v.klass, "pivotInA");
    Serialize_LocalTranslations(atoms.member("pivots").object(), pivotInA.asVector4(0), pivotInB.asVector4(0));
  }
  {
    writeBallSocket(atoms.member("ballSocket").object());
  }
}

// 00a9b120, matched in its own file; stands before this function in the original source file
extern short g_hingeLimitsAtomsSize;   // 0x1161b1c
void Physics_LoadBallSocketConfig(hkVariant& oldObj, hkVariant& newObj)
{
  hkClassMemberAccessor atoms(newObj, "atoms");
  hkClassAccessor old(oldObj);
  if (g_hingeLimitsAtomsSize == -1)
    g_hingeLimitsAtomsSize = getAtomsSize(atoms);

  {
    hkVariant basis = GetMemberObject(old.v, "basisB");
    hkRotation rotation;
    {
      hkClassMemberAccessor axle(basis.obj, basis.klass, "axle");
      const hkVector4* __restrict x = &axle.asVector4(0);
      rotation.getColumn(0) = *x;
    }
    {
      hkClassMemberAccessor perp(basis.obj, basis.klass, "perp2FreeAxis");
      const hkVector4* __restrict z = &perp.asVector4(0);
      rotation.getColumn(2) = *z;
    }
    rotation.getColumn(1).x = rotation.getColumn(0).z * rotation.getColumn(2).y - rotation.getColumn(0).y * rotation.getColumn(2).z;
    rotation.getColumn(1).y = rotation.getColumn(0).x * rotation.getColumn(2).z - rotation.getColumn(0).z * rotation.getColumn(2).x;
    rotation.getColumn(1).z = rotation.getColumn(0).y * rotation.getColumn(2).x - rotation.getColumn(0).x * rotation.getColumn(2).y;
    rotation.getColumn(1).w = 0.0f;
    {
      hkClassMemberAccessor basisA(old.v.obj, old.v.klass, "basisA");
      Serialize_WriteRotationsAction(atoms.member("rotations").object(), basisA.asRotation(0), rotation);
    }
  }
  {
    hkClassMemberAccessor tau(old.v.obj, old.v.klass, "angularLimitsTauFactor");
    hkClassMemberAccessor maxAngle(old.v.obj, old.v.klass, "maxAngle");
    hkClassMemberAccessor minAngle(old.v.obj, old.v.klass, "minAngle");
    Havok_SetAngularLimitProps(atoms.member("angLimit").object(), 1, 0,
                               minAngle.asReal(0), maxAngle.asReal(0), tau.asReal(0));
  }
  write2dAng(atoms.member("2dAng").object(), 0);
}

// 00a9bd70, matched in its own file; stands before this function in the original source file
extern short g_stiffSpringAtomsSize;   // 0x1161b38
void __cdecl Havok_SerializeConstraintAtoms(hkVariant& oldObj, hkVariant& newObj)
{
  hkClassMemberAccessor atoms(newObj, "atoms");
  hkClassAccessor old(oldObj);
  if (g_stiffSpringAtomsSize == -1) {
    g_stiffSpringAtomsSize = getAtomsSize(atoms);
  }
  {
    hkClassMemberAccessor pivotInB(old.v.obj, old.v.klass, "pivotInB");
    hkClassMemberAccessor pivotInA(old.v.obj, old.v.klass, "pivotInA");
    Serialize_LocalTranslations(atoms.member("pivots").object(), pivotInA.asVector4(0), pivotInB.asVector4(0));
  }
  {
    hkClassMemberAccessor springLength(old.v.obj, old.v.klass, "springLength");
    Havok_SetStiffSpringLength(atoms.member("spring").object(), springLength.asReal(0));
  }
}

// 00a9c840, matched in its own file; stands before this function in the original source file
extern short g_hingeAtomsSize;   // 0x1161b40
void Havok_Joint_LoadFromNodeTree(hkVariant& oldObj, hkVariant& newObj)
{
  hkClassMemberAccessor atoms(newObj, "atoms");
  hkClassAccessor old(oldObj);
  if (g_hingeAtomsSize == -1)
    g_hingeAtomsSize = getAtomsSize(atoms);

  {
    hkTransform a, b;
    {
      hkVariant basis = old.member("basisA").object();
      hkVector4 perp1, perp2, pivot, axle;
      perp1 = memberOf(basis, "perpToAxle1").asVector4(0);
      perp2 = memberOf(basis, "perpToAxle2").asVector4(0);
      pivot = memberOf(basis, "pivot").asVector4(0);
      axle.setCross(perp1, perp2);
      a.rot.setCols(axle, perp1, perp2);
      a.trans = pivot;
    }
    {
      hkVariant basis = old.member("basisB").object();
      hkVector4 pivot;
      hkVector4 axleT; axleT = memberOf(basis, "axle").asVector4(0); hkVector4 axle = axleT;
      pivot = memberOf(basis, "pivot").asVector4(0);
      buildOrthonormal(axle, b.rot);
      b.trans = pivot;
    }
    Havok_SetLocalTransforms(atoms.member("transforms").object(), a, b);
  }
  write2dAng(atoms.member("2dAng").object(), 0);
  writeBallSocket(atoms.member("ballSocket").object());
}

// 00a9cd90 (95.3% in its own file), stands before this function in the original source file
extern short g_pointToPlaneAtomsSize;   // 0x1161b44
void Joint_ParseAttributes(hkVariant& oldObj, hkVariant& newObj)
{
    hkClassMemberAccessor atoms(newObj, "atoms");
    hkClassAccessor old(oldObj);
    if (g_pointToPlaneAtomsSize == -1)
        g_pointToPlaneAtomsSize = getAtomsSize(atoms);

    hkVector4 pivotA, pivotB, planeNormal;
    pivotA = old.member("pivotInA").asVector4(0);
    pivotB = old.member("pivotInB").asVector4(0);
    planeNormal = old.member("planeNormalA").asVector4(0);

    hkVector4 normal = planeNormal;
    hkTransform a, b;
    a.rot.setIdentity();
    a.trans = pivotB;
    b.rot.getColumn(0) = planeNormal;
    calculatePerpendicularVector(normal, b.rot.getColumn(1));

    b.rot.getColumn(1).normalize3();
    b.rot.getColumn(2).setCross(planeNormal, b.rot.getColumn(1));
    b.trans = pivotA;

    Havok_SetLocalTransforms(atoms.member("transforms").object(), a, b);
    writeLin(atoms.member("lin").object(), 0);
}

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
      hkVector4 pivot; readVector4(basis, "pivot", pivot);
      a.rot.setIdentity();
      a.trans = pivot;
    }
    {
      hkVariant basis = old.member("basisB").object();
      hkVector4 pivot; readVector4(basis, "pivot", pivot);
      const hkVector4& stored = memberOf(basis, "suspensionAxis").asVector4(0);
      hkVector4 axisT;
      axisT(0) = stored(0); axisT.y = stored.y; axisT(2) = stored(2); axisT(3) = stored(3);
      hkVector4 axis = axisT;
      buildOrthonormal(axis, b.rot);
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
  const char axis1 = 1, axis2 = 2;
  writeLin(atoms.member("lin1").object(), axis1);
  writeLin(atoms.member("lin2").object(), axis2);
  {
    hkRotation a, b;
    {
      hkVariant basis = old.member("basisA").object();
      const hkVector4& stored = memberOf(basis, "axle").asVector4(0);
      hkVector4 axleT;
      axleT.x = stored.x; axleT.y = stored.y; axleT.z = stored.z; axleT.w = stored.w;
      hkVector4 axle = axleT;
      buildOrthonormal(axle, a);
    }
    {
      hkVariant basis = old.member("basisB").object();
      const hkVector4& stored = memberOf(basis, "referenceAxle").asVector4(0);
      hkVector4 axleT;
      axleT(0) = stored(0); axleT.y = stored.y; axleT.z = stored.z; axleT.w = stored.w;
      hkVector4 axle = axleT;
      hkVector4 steering; readVector4(basis, "steeringAxis", steering);
      newAcc.member("initialAxleInB").asVector4(0) = axle;
      newAcc.member("initialSteeringAxisInB").asVector4(0) = steering;
      buildOrthonormal(axle, steering, b);
    }
    Serialize_WriteRotationsAction(atoms.member("steeringBase").object(), a, b);
  }
  write2dAng(atoms.member("2dAng").object(), 0);
}
