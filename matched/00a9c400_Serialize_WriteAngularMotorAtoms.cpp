// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] For loading older Havok files, class hkPoweredHingeConstraintData: turns the old values into the new list of atoms, with the motor.
// NAME: hkVersion_PoweredHinge_ToAtoms
// Havok versioning: old limited-hinge constraint -> new atoms layout (angMotor, angFriction, angLimit).
struct hkClassMember;
struct hkClass;
struct hkClassEnum { int getValueOfName(const char* name, int* val) const; };      // 0xa511c0
struct hkClassMember {
  const hkClassEnum& getEnumType() const;                                          // 0xa50050
};
struct hkVariant { void* obj; const hkClass* klass; hkVariant() {} };
struct hkClassMemberAccessor {
  void* addr; const hkClassMember* m_member;
  hkClassMemberAccessor(hkVariant& v, const char* name);                          // 0xbd9080
  hkClassMemberAccessor(void* obj, const hkClass* klass, const char* name);        // 0xbd90c0
  void* getAddress();                                                              // 0xbd9110
  const hkClassMember& getClassMember() const;                                     // 0xbd9210
  hkClassMemberAccessor member(const char* name);                                  // 0xbd9220
  hkVariant object();                                                              // 0xbd92a0
  void*& asPointer(int i);                                                         // 0xbd9120
  bool& asBool(int i);                                                             // 0xbd9140
  float& asReal(int i);                                                            // 0xbd9150
  short& asInt16(int i);                                                           // 0xbd9170
  char& asInt8(int i);                                                             // 0xbd91a0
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

static __declspec(noinline) void Havok_SetAngMotorAttributes(hkVariant& v, bool enabled, char axis, short initOff,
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

void Havok_ReadBasisAtoms(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker& tracker);   // 0xa9bf60

inline hkClassMemberAccessor memberOf(const hkVariant& v, const char* n) { return hkClassMemberAccessor(v.obj, v.klass, n); }
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };

// FUNCTION: 00a9c400
void Serialize_WriteAngularMotorAtoms(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker& tracker)
{
  Havok_ReadBasisAtoms(oldObj, newObj, tracker);
  hkClassMemberAccessor atoms(newObj, "atoms");
  hkClassAccessor old(oldObj);

  bool motorActive = old.member("motorActive").asBool(0) && old.member("motor").asPointer(0) != 0;
  {
    hkClassMemberAccessor motor = old.member("motor");
    hkClassMemberAccessor target = old.member("targetAngle");
    Havok_SetAngMotorAttributes(atoms.member("angMotor").object(), motorActive, 0, 0x40, 0x44, 0x10,
                                target.asReal(0), motor.asPointer(0));
  }
  if (old.member("motor").asPointer(0)) {
    tracker.objectPointedBy(memberOf(atoms.member("angMotor").object(), "motor").asPointer(0),
                            memberOf(atoms.member("angMotor").object(), "motor").getAddress());
  }
  Physics_WriteAngFrictionProps(atoms.member("angFriction").object(), !motorActive, 0, 1,
                                old.member("maxFrictionTorque").asReal(0));
  Havok_SetAngularLimitProps(atoms.member("angLimit").object(), 1, 0,
                             old.member("ignoreLimits").asBool(0) ? -1e14f : old.member("minAngle").asReal(0),
                             old.member("ignoreLimits").asBool(0) ? 1e14f : old.member("maxAngle").asReal(0),
                             old.member("angularLimitsTauFactor").asReal(0));
}