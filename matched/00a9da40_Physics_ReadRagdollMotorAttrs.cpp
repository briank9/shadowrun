// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] For loading older Havok files, class hkPoweredRagdollConstraintData: turns the old values into the new list of atoms, with the three motors.
// NAME: hkVersion_PoweredRagdoll_ToAtoms
// Havok versioning: old ragdoll constraint -> new atoms layout (ragdollMotors, angFriction).
struct hkClassEnum { int getValueOfName(const char* name, int* val) const; };      // 0xa511c0
struct hkClassMember { const hkClassEnum& getEnumType() const; };                  // 0xa50050
struct hkClass { const hkClassEnum* getEnumByName(const char* name) const; };      // 0xa4c400
struct hkVariant { void* obj; const hkClass* klass; hkVariant() {} };
struct __declspec(align(16)) hkQsTransform { float t[4]; float r[4]; float s[4]; };
struct hkConstraintMotor;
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
  hkQsTransform& asTransform(int i);                                               // 0xbd91c0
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
extern short g_angFrictionType;   // 0x1161afc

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

void RagdollMotor_SetParams(hkVariant& v, hkBool isEnabled, int initOff, int prevOff,
                            const hkQsTransform& frame, hkConstraintMotor** motors);   // 0xa9ac10
void Havok_CopyAtomsBase(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker& tracker);   // 0xa9d1a0

inline hkClassMemberAccessor memberOf(const hkVariant& v, const char* n) { return hkClassMemberAccessor(v.obj, v.klass, n); }

// FUNCTION: 00a9da40
void Physics_ReadRagdollMotorAttrs(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker& tracker)
{
  Havok_CopyAtomsBase(oldObj, newObj, tracker);
  hkClassMemberAccessor atoms(newObj, "atoms");
  hkClassAccessor newAcc(newObj);
  hkClassAccessor old(oldObj);
  hkBool motorsActive = false;
  {
  hkQsTransform frame = old.member("targetFrameAinB").asTransform(0);
  hkConstraintMotor* motors[3];
  {
  int twist, plane, cone;
  newAcc.v.klass->getEnumByName("MotorIndex")->getValueOfName("MOTOR_TWIST", &twist);
  newAcc.v.klass->getEnumByName("MotorIndex")->getValueOfName("MOTOR_PLANE", &plane);
  newAcc.v.klass->getEnumByName("MotorIndex")->getValueOfName("MOTOR_CONE", &cone);
  motors[twist] = (hkConstraintMotor*)old.member("twistMotor").asPointer(0);
  motors[plane] = (hkConstraintMotor*)old.member("planeMotor").asPointer(0);
  motors[cone] = (hkConstraintMotor*)old.member("coneMotor").asPointer(0);
  }
  motorsActive = old.member("motorsActive").asBool(0);
  RagdollMotor_SetParams(atoms.member("ragdollMotors").object(), motorsActive, 0x60, 0x64, frame, motors);
  }
  if (memberOf(atoms.member("ragdollMotors").object(), "motors").asPointer(0)) {
    tracker.objectPointedBy(memberOf(atoms.member("ragdollMotors").object(), "motors").asPointer(0),
                            memberOf(atoms.member("ragdollMotors").object(), "motors").getAddress());
  }
  if (memberOf(atoms.member("ragdollMotors").object(), "motors").asPointer(1)) {
    void** a = (void**)memberOf(atoms.member("ragdollMotors").object(), "motors").getAddress();
    tracker.objectPointedBy(memberOf(atoms.member("ragdollMotors").object(), "motors").asPointer(1), a + 1);
  }
  if (memberOf(atoms.member("ragdollMotors").object(), "motors").asPointer(2)) {
    void** a = (void**)memberOf(atoms.member("ragdollMotors").object(), "motors").getAddress();
    tracker.objectPointedBy(memberOf(atoms.member("ragdollMotors").object(), "motors").asPointer(2), a + 2);
  }
  Physics_WriteAngFrictionProps(atoms.member("angFriction").object(), !motorsActive, 0, 3,
                                old.member("maxFrictionTorque").asReal(0));
}
