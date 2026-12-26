// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] Fills a constraint atom that limits the angle around one axis.
// NAME: hkVersion_SetAngLimit
// Havok versioning helper: sets "type" to TYPE_ANG_LIMIT (cached), "isEnabled", "limitAxis", "minAngle",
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
extern short g_angLimitType;   // 0x1161af0, initialised to -1

// FUNCTION: 00a9a530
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

void Caller(hkVariant& v, char a, char b, float c, float d, float e) { Havok_SetAngularLimitProps(v, a, b, c, d, e); }
