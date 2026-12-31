// STATUS: MATCH
// COMPILER: RTM
// DOES: [Physics] Converts a sliding (prismatic) constraint saved in an older Havok format to the new one: axis frames of both bodies, minimum and maximum limits, friction and motor.
// FLAGS: /O2 /Gy /EHsc
// NOTE: no filler. Same header and the same loadVector4 as in 00a9e7f0: every vector is read into a plain aligned array of four floats and returned from
// there by value, so its four parts get their numbers together.
// NOTE: 00a99bf0, 00a99dc0, 00a99e40, 00a9a3c0, 00a9bd70 and 00a9c840 stand before this function in the original source file. The order of the x87 loads
// after normalize3 depends on what comes before in the file, so these real functions are kept in front; all of them are byte-exact here too.
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
namespace hkMath {
  __forceinline hkReal fabs(hkReal r) { return fabsf(r); }
  __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkReal(::sqrt(double(r))); }
}
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline const hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void mul4(hkSimdReal s)
  {
    const hkReal r = s;
    set(x * r, y * r, z * r, w * r);
  }
  __forceinline hkReal lengthSquared3() const
  {
    return getSimdAt(0) * getSimdAt(0) + getSimdAt(1) * getSimdAt(1) + getSimdAt(2) * getSimdAt(2);
  }
  __forceinline hkReal length3() const { return hkMath::sqrt(lengthSquared3()); }
  __forceinline hkReal lengthInverse3() const
  {
    hkReal l2 = lengthSquared3();
    hkReal inv;
    if (l2 != 0.0f)
      inv = hkMath::sqrtInverse(l2);
    else
      inv = 0.0f;
    return inv;
  }
  __forceinline void normalize3() { mul4(lengthInverse3()); }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) __restrict
  {
    const hkReal nx = a(1) * b(2) - a(2) * b(1);
    const hkReal ny = a(2) * b(0) - a(0) * b(2);
    const hkReal nz = a(0) * b(1) - a(1) * b(0);
    set(nx, ny, nz, 0.0f);
  }
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  __forceinline void setCols(const hkVector4& c0, const hkVector4& c1, const hkVector4& c2) { m_col0 = c0; m_col1 = c1; m_col2 = c2; }
  __forceinline void setIdentity()
  {
    hkVector4 zero; zero.setZero4();
    m_col0 = zero; m_col1 = zero; m_col2 = zero;
    m_col0.x = 1.0f; m_col1.y = 1.0f; m_col2.z = 1.0f;
  }
};
struct hkRotation : hkMatrix3 { void setMul(const hkRotation& a, const hkRotation& b); };
struct hkTransform {
  hkRotation m_rotation; hkVector4 m_translation;
  hkRotation& getRotation() { return m_rotation; }
  hkVector4& getTranslation() { return m_translation; }
};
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
  const char* m_name; const hkClass* m_class; const hkClassEnum* m_enum; char m_type, m_subtype; short m_arraySize, m_flags; unsigned short m_offset;
  const char* getName() const { return m_name; }
  const hkClassEnum& getEnumType() const;                                          // 0xa50050
  const hkClass& getStructClass() const;                                           // 0xa50040
};
struct hkVariant { void* obj; const hkClass* klass; hkVariant() {} };
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };
struct hkClassMemberAccessor {
  struct Vector4 {
    hkReal r[4];
    __forceinline void operator=(const hkVector4& v) { *(hkVector4*)this = v; }
  };
  void* addr; const hkClassMember* m_member;
  hkClassMemberAccessor(hkVariant& v, const char* name);                           // 0xbd9080
  hkClassMemberAccessor(void* obj, const hkClass* klass, const char* name);        // 0xbd90c0
  void* getAddress();                                                              // 0xbd9110
  void*& asPointer(int i);                                                         // 0xbd9120
  hkBool& asBool(int i);                                                           // 0xbd9140
  hkReal& asReal(int i);                                                           // 0xbd9150
  short& asInt16(int i);                                                           // 0xbd9170
  char& asInt8(int i);                                                             // 0xbd91a0
  Vector4& asVector4(int i);                                                       // 0xbd91b0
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
inline hkClassMemberAccessor memberOf(const hkVariant& v, const char* n) { return hkClassMemberAccessor(v.obj, v.klass, n); }
// a stored vector is not aligned: its four words are read one by one into an aligned local
static __forceinline hkVector4 loadVector4(const hkClassMemberAccessor::Vector4& stored)
{
  __declspec(align(16)) hkReal aligned[4];
  aligned[0] = stored.r[0];
  aligned[1] = stored.r[1];
  aligned[2] = stored.r[2];
  aligned[3] = stored.r[3];
  return *(const hkVector4*)aligned;
}

struct hkObjectUpdateTracker {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void objectPointedBy(void* newObject, void* fromWhere);
};

extern short g_atomsSize;               // 0x1161b50

static __declspec(noinline) short getAtomsSize(hkClassMemberAccessor& a)           // 0xa999b0
{
  const hkClass* k = a.object().klass;
  const hkClassMember& m = k->getMember(k->getNumMembers() - 1);
  int offset = a.member(m.getName()).getClassMember().m_offset;
  return (short)(m.getStructClass().getObjectSize() + offset);
}

void Havok_SetLocalTransforms(hkVariant& v, const hkTransform& a, const hkTransform& b);     // 0xa99b10
void Serialize_WriteRotationsAction(hkVariant& v, const hkRotation& a, const hkRotation& b);  // 0xa99ce0

extern short g_localTranslationsType;   // 0x1161ac4
static __declspec(noinline) void Serialize_LocalTranslations(hkVariant& v, const hkClassMemberAccessor::Vector4& a, const hkClassMemberAccessor::Vector4& b)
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
      hkVector4 perp1 = loadVector4(memberOf(basis, "perpToAxle1").asVector4(0));
      hkVector4 perp2 = loadVector4(memberOf(basis, "perpToAxle2").asVector4(0));
      hkVector4 pivot = loadVector4(memberOf(basis, "pivot").asVector4(0));
      hkVector4 axle; axle.setCross(perp1, perp2);
      a.getRotation().setCols(axle, perp1, perp2);
      a.getTranslation() = pivot;
    }
    {
      hkVariant basis = old.member("basisB").object();
      hkVector4 axle = loadVector4(memberOf(basis, "axle").asVector4(0));
      hkVector4 pivot = loadVector4(memberOf(basis, "pivot").asVector4(0));
      buildOrthonormal(axle, b.getRotation());
      b.getTranslation() = pivot;
    }
    Havok_SetLocalTransforms(atoms.member("transforms").object(), a, b);
  }
  write2dAng(atoms.member("2dAng").object(), 0);
  writeBallSocket(atoms.member("ballSocket").object());
}

extern short g_prismaticAtomsSize;   // 0x1161b4c

// FUNCTION: 00a9def0
void Havok_Ragdoll_ParseConstraintAtoms(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker& tracker)
{
  hkClassMemberAccessor atoms(newObj, "atoms");
  hkClassAccessor old(oldObj);
  if (g_prismaticAtomsSize == -1)
    g_prismaticAtomsSize = getAtomsSize(atoms);
  {
    hkTransform a, b;
    {
      hkVariant basis = old.member("basisB").object();
      hkVector4 pivot = loadVector4(memberOf(basis, "pivot").asVector4(0));
      hkVector4 shaft = loadVector4(memberOf(basis, "shaft").asVector4(0));
      hkVector4 perp = loadVector4(memberOf(basis, "perpToShaft").asVector4(0));
      buildOrthonormal(shaft, perp, b.getRotation());
      b.getTranslation() = pivot;
    }
    {
      hkVariant basis = old.member("basisA").object();
      hkVector4 pivot = loadVector4(memberOf(basis, "pivot").asVector4(0));
      hkVector4 shaft = loadVector4(memberOf(basis, "shaft").asVector4(0));
      hkRotation offset = memberOf(basis, "BtoAoffsetRotation").asRotation(0);
      a.getRotation().setMul(offset, b.getRotation());
      a.getTranslation() = pivot;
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
