// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] For loading older Havok files, class hkLimitedHingeConstraintData: turns the old values into the new list of atoms.
// NAME: hkVersion_LimitedHinge_ToAtoms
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
struct hkVector4 { float x, y, z, w; };
struct __declspec(align(8)) hkTransform { hkVector4 a, b, c, t; };
struct hkClassMemberAccessor {
  void* addr; const hkClassMember* m_member;
  hkClassMemberAccessor(hkVariant& v, const char* name);                          // 0xbd9080
  hkClassMemberAccessor(void* obj, const hkClass* klass, const char* name);        // 0xbd90c0
  const hkClassMember& getClassMember() const;                                     // 0xbd9210
  hkClassMemberAccessor member(const char* name);                                  // 0xbd9220
  hkVariant object();                                                              // 0xbd92a0
  short& asInt16(int i);                                                           // 0xbd9170
  char& asInt8(int i);
  bool& asBool(int); void*& asPointer(int);
  float& asReal(int i);                                                            // 0xbd9150
  hkVector4& asVector4(int i);                                                     // 0xbd91b0
};
struct hkClassAccessor {
  hkVariant v;
  hkClassAccessor(const hkVariant& o);                                             // 0xbd9280
};
extern short g_atomsSize;               // 0x1161b3c

static __declspec(noinline) short getAtomsSize(hkClassMemberAccessor& a)
{
  const hkClass* k = a.object().klass;
  const hkClassMember& m = k->getMember(k->getNumMembers() - 1);
  unsigned short off = a.member(m.name).getClassMember().offset;
  return (short)(m.getStructClass().getObjectSize() + off);
}

struct hkBool { char value; hkBool(bool b) : value(b) {} operator bool() const { return value != 0; } };
extern short g_angLimitType;      // 0x1161af0
extern short g_angFrictionType;   // 0x1161afc
extern short g_angMotorType;      // 0x1161b00

static __declspec(noinline) void Havok_SetAngularLimitProps(hkVariant& v, char enabled, char axis, float minAngle, float maxAngle, float tau)
{
  if (g_angLimitType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_ANG_LIMIT", &val);
    g_angLimitType = (short)val;
  }
  { hkClassMemberAccessor t(v.obj, v.klass, "type"); t.asInt16(0) = g_angLimitType; }
  { hkClassMemberAccessor l(v.obj, v.klass, "isEnabled"); l.asInt8(0) = enabled; }
  { hkClassMemberAccessor l(v.obj, v.klass, "limitAxis"); l.asInt8(0) = axis; }
  { hkClassMemberAccessor l(v.obj, v.klass, "minAngle"); l.asReal(0) = minAngle; }
  { hkClassMemberAccessor l(v.obj, v.klass, "maxAngle"); l.asReal(0) = maxAngle; }
  { hkClassMemberAccessor l(v.obj, v.klass, "angularLimitsTauFactor"); l.asReal(0) = tau; }
}

static __declspec(noinline) void Physics_WriteAngFrictionProps(hkVariant& v, char enabled, char firstAxis, char numAxes, float maxTorque)
{
  if (g_angFrictionType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_ANG_FRICTION", &val);
    g_angFrictionType = (short)val;
  }
  { hkClassMemberAccessor t(v.obj, v.klass, "type"); t.asInt16(0) = g_angFrictionType; }
  { hkClassMemberAccessor l(v.obj, v.klass, "isEnabled"); l.asInt8(0) = enabled; }
  { hkClassMemberAccessor l(v.obj, v.klass, "firstFrictionAxis"); l.asInt8(0) = firstAxis; }
  { hkClassMemberAccessor l(v.obj, v.klass, "numFrictionAxes"); l.asInt8(0) = numAxes; }
  { hkClassMemberAccessor l(v.obj, v.klass, "maxFrictionTorque"); l.asReal(0) = maxTorque; }
}

static __declspec(noinline) void Havok_SetAngMotorAttributes(hkVariant& v, hkBool enabled, char axis, short initOff,
                                                              short prevOff, short limOff, float target, void* motor)
{
  if (g_angMotorType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_ANG_MOTOR", &val);
    g_angMotorType = (short)val;
  }
  { hkClassMemberAccessor t(v.obj, v.klass, "type"); t.asInt16(0) = g_angMotorType; }
  { hkClassMemberAccessor l(v.obj, v.klass, "isEnabled"); l.asBool(0) = enabled; }
  { hkClassMemberAccessor l(v.obj, v.klass, "motorAxis"); l.asInt8(0) = axis; }
  { hkClassMemberAccessor l(v.obj, v.klass, "initializedOffset"); l.asInt16(0) = initOff; }
  { hkClassMemberAccessor l(v.obj, v.klass, "previousTargetAngleOffset"); l.asInt16(0) = prevOff; }
  { hkClassMemberAccessor l(v.obj, v.klass, "correspondingAngLimitSolverResultOffset"); l.asInt16(0) = limOff; }
  { hkClassMemberAccessor l(v.obj, v.klass, "targetAngle"); l.asReal(0) = target; }
  { hkClassMemberAccessor l(v.obj, v.klass, "motor"); l.asPointer(0) = motor; }
}

extern short g_2dAngType;
static __declspec(noinline) void Havok_SetFreeRotationAxis(hkVariant& v, char axis)
{
  if (g_2dAngType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_2D_ANG", &val);
    g_2dAngType = (short)val;
  }
  hkClassMemberAccessor(v.obj, v.klass, "type").asInt16(0) = g_2dAngType;
  hkClassMemberAccessor(v.obj, v.klass, "freeRotationAxis").asInt8(0) = axis;
}
inline hkVariant GetMemberObject(hkVariant& v, const char* name) {
  hkClassMemberAccessor member(v.obj, v.klass, name);
  return member.object();
}
extern short g_ballSocketType;   // 0x1161acc, initialised to -1

static __declspec(noinline) void setBallSocketType(hkVariant& v)
{
  if (g_ballSocketType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_BALL_SOCKET", &val);
    g_ballSocketType = (short)val;
  }
  {
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.asInt16(0) = g_ballSocketType;
  }

}

void Havok_SetLocalTransforms(hkVariant& v, const hkTransform& a, const hkTransform& b); // 0xa99b10
struct hkObjectUpdateTracker;

// FUNCTION: 00a9bf60
void Havok_ReadBasisAtoms(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker&)
{
  hkClassMemberAccessor atoms(newObj, "atoms");
  hkClassAccessor old(oldObj);
  if (g_atomsSize == -1)
    g_atomsSize = getAtomsSize(atoms);

  hkTransform a, b;
  {
    hkVariant basis = GetMemberObject(old.v, "basisA");
    {
      hkClassMemberAccessor vec(basis.obj, basis.klass, "axle");
      const hkVector4* __restrict v = &vec.asVector4(0);
      a.a = *v;
    }
    {
      hkClassMemberAccessor vec(basis.obj, basis.klass, "perpToAxle1");
      const hkVector4* __restrict v = &vec.asVector4(0);
      a.b = *v;
    }
    {
      hkClassMemberAccessor vec(basis.obj, basis.klass, "perpToAxle2");
      const hkVector4* __restrict v = &vec.asVector4(0);
      a.c = *v;
    }
    {
      hkClassMemberAccessor vec(basis.obj, basis.klass, "pivot");
      const hkVector4* __restrict v = &vec.asVector4(0);
      a.t = *v;
    }
  }
  {
    hkVariant basis = GetMemberObject(old.v, "basisB");
    {
      hkClassMemberAccessor vec(basis.obj, basis.klass, "axle");
      const hkVector4* __restrict v = &vec.asVector4(0);
      b.a = *v;
    }
    {
      hkClassMemberAccessor vec(basis.obj, basis.klass, "perp2FreeAxis");
      const hkVector4* __restrict v = &vec.asVector4(0);
      b.c = *v;
    }
    b.b.x = b.a.z * b.c.y - b.a.y * b.c.z;
    b.b.y = b.a.x * b.c.z - b.a.z * b.c.x;
    b.b.z = b.a.y * b.c.x - b.a.x * b.c.y;
    b.b.w = 0.0f;
    {
      hkClassMemberAccessor vec(basis.obj, basis.klass, "pivot");
      const hkVector4* __restrict v = &vec.asVector4(0);
      b.t = *v;
    }
  }
  Havok_SetLocalTransforms(atoms.member("transforms").object(), a, b);
  Havok_SetAngMotorAttributes(atoms.member("angMotor").object(), false, 0,
                              0x40, 0x44, 0x10, 0.0f, 0);
  {
    hkClassMemberAccessor torque(old.v.obj, old.v.klass, "maxFrictionTorque");
    Physics_WriteAngFrictionProps(atoms.member("angFriction").object(), 1, 0, 1, torque.asReal(0));
  }
  {
    hkClassMemberAccessor tau(old.v.obj, old.v.klass, "angularLimitsTauFactor");
    hkClassMemberAccessor maxAngle(old.v.obj, old.v.klass, "maxAngle");
    hkClassMemberAccessor minAngle(old.v.obj, old.v.klass, "minAngle");
    Havok_SetAngularLimitProps(atoms.member("angLimit").object(), 1, 0,
                               minAngle.asReal(0), maxAngle.asReal(0), tau.asReal(0));
  }
  Havok_SetFreeRotationAxis(atoms.member("2dAng").object(), 0);
  setBallSocketType(atoms.member("ballSocket").object());
}
