// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] Fills a constraint atom that limits the swing to a cone.
// NAME: hkVersion_SetConeLimit
// Havok versioning helper: sets "type" to TYPE_CONE_LIMIT (cached), "isEnabled", "twistAxisInA", "refAxisInB", "angleMeasurementMode", "minAngle",
// "maxAngle" and "angularLimitsTauFactor". Static function: the variant comes in esi.
struct hkVariant { void* obj; const void* klass; };
struct hkClassEnum { int getValueOfName(const char* name, int* val) const; };      // 0xa511c0
struct hkClassMember { const hkClassEnum& getEnumType() const; };                  // 0xa50050
struct hkClassMemberAccessor {
  void* addr; const hkClassMember* member;
  hkClassMemberAccessor(void* obj, const void* klass, const char* name);           // 0xbd90c0
  const hkClassMember& getClassMember() const;                                     // 0xbd9210
  short& asInt16(int i);                                                           // 0xbd9170
  char& asInt8(int i);                                                             // 0xbd91a0
  float& asReal(int i);                                                            // 0xbd9150
};
extern short g_coneLimitType;   // 0x1161af8, initialised to -1

// FUNCTION: 00a9a7d0
static __declspec(noinline) void Physics_WriteConeLimitAttrs(hkVariant& v, char enabled, char twistAxis, char refAxis, char mode, float minAngle, float maxAngle, float tau)
{
  if (g_coneLimitType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_CONE_LIMIT", &val);
    g_coneLimitType = (short)val;
  }
  {
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.asInt16(0) = g_coneLimitType;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "isEnabled");
    l.asInt8(0) = enabled;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "twistAxisInA");
    l.asInt8(0) = twistAxis;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "refAxisInB");
    l.asInt8(0) = refAxis;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "angleMeasurementMode");
    l.asInt8(0) = mode;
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

void Caller(hkVariant& v, char a, char b, char b2, char b3, float c, float d, float e) { Physics_WriteConeLimitAttrs(v, a, b, b2, b3, c, d, e); }
