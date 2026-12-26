// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] Fills a constraint atom for a motor that turns.
// NAME: hkVersion_SetAngMotor
// Havok versioning helper: sets a constraint data's "type" member to TYPE_ANG_MOTOR (cached), then isEnabled,
// motorAxis, three offsets, targetAngle and the motor pointer. Static function: the variant comes in esi.
struct hkVariant { void* obj; const void* klass; };
struct hkClassEnum { int getValueOfName(const char* name, int* val) const; };      // 0xa511c0
struct hkClassMember { const hkClassEnum& getEnumType() const; };                  // 0xa50050
struct hkClassMemberAccessor {
  void* addr; const hkClassMember* member;
  hkClassMemberAccessor(void* obj, const void* klass, const char* name);           // 0xbd90c0
  const hkClassMember& getClassMember() const;                                     // 0xbd9210
  void*& asPointer(int i);                                                         // 0xbd9120
  bool& asBool(int i);                                                             // 0xbd9140
  float& asReal(int i);                                                            // 0xbd9150
  short& asInt16(int i);                                                           // 0xbd9170
  char& asInt8(int i);                                                             // 0xbd91a0
};
extern short g_angMotorType;   // 0x1161b00, initialised to -1

// FUNCTION: 00a9aa80
static __declspec(noinline) void Havok_SetAngMotorAttributes(hkVariant& v, bool enabled, char axis, short initOff,
                                                              short prevOff, short limOff, float target, void* motor)
{
  if (g_angMotorType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_ANG_MOTOR", &val);
    g_angMotorType = (short)val;
  }
  {
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.asInt16(0) = g_angMotorType;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "isEnabled");
    l.asBool(0) = enabled;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "motorAxis");
    l.asInt8(0) = axis;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "initializedOffset");
    l.asInt16(0) = initOff;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "previousTargetAngleOffset");
    l.asInt16(0) = prevOff;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "correspondingAngLimitSolverResultOffset");
    l.asInt16(0) = limOff;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "targetAngle");
    l.asReal(0) = target;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "motor");
    l.asPointer(0) = motor;
  }
}

void Caller(hkVariant& v, bool e, char a, short i, short p, short q, float t, void* m) { Havok_SetAngMotorAttributes(v, e, a, i, p, q, t, m); }
