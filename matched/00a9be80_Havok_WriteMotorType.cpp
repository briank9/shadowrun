// STATUS: MATCH
// DOES: [Reflection] For loading older Havok files, class hkConstraintMotor: sets the kind of the motor by the name of its class.
// NAME: hkVersion_ConstraintMotor_Type
// Havok versioning helper: sets a constraint motor's "type" enum from the old object's class.
struct hkClass;
struct hkBool { char b; hkBool(bool v) : b(v) {} hkBool(const hkBool& o) : b(o.b) {} operator bool() const { return b != 0; } };
hkBool __cdecl isSubclassOf(const hkClass* klass, const char* name);                 // 0xa9fce0
struct hkVariant { void* obj; const hkClass* klass; };
struct hkClassEnum { int getValueOfName(const char* name, int* val) const; };      // 0xa511c0
struct hkClassMember { const hkClassEnum& getEnumType() const; };                  // 0xa50050
struct hkClassMemberAccessor {
  void* addr; const hkClassMember* member;
  hkClassMemberAccessor(void* obj, const hkClass* klass, const char* name);        // 0xbd90c0
  hkClassMemberAccessor(hkVariant& v, const char* name, int x);                   // 0xbd9080
  const hkClassMember& getClassMember() const;                                     // 0xbd9210
  char& asInt8();                                                                  // 0xbd9190
};
struct hkClassAccessor {
  hkVariant v;
  hkClassAccessor* Init(const hkVariant& o);                                        // 0xbd9280
};

inline short getEnumValue(hkVariant& obj, const char* member, const char* valueName)
{
  int val;
  hkClassAccessor ca;
  hkClassAccessor* p = ca.Init(obj);
  hkClassMemberAccessor m(p->v.obj, p->v.klass, member);
  m.getClassMember().getEnumType().getValueOfName(valueName, &val);
  return (short)val;
}

inline void setInt8(hkVariant& obj, const char* member, short v)
{
  hkClassMemberAccessor(obj, member, 0).asInt8() = (char)v;
}

// FUNCTION: 00a9be80
void __cdecl Havok_WriteMotorType(hkVariant& oldObj, hkVariant& newObj)
{
  const char* name;
  if (isSubclassOf(oldObj.klass, "hkSpringDamperConstraintMotor"))
    name = "TYPE_SPRING_DAMPER";
  else if (isSubclassOf(oldObj.klass, "hkVelocityConstraintMotor"))
    name = "TYPE_VELOCITY";
  else if (isSubclassOf(oldObj.klass, "hkPositionConstraintMotor"))
    name = "TYPE_POSITION";
  else
    name = "TYPE_INVALID";
  setInt8(newObj, "type", getEnumValue(newObj, "type", name));
}
