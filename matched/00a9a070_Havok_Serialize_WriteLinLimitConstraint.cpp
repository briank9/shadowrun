// STATUS: MATCH (from twin 00a99f80)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] Fills a constraint atom that limits the movement along one axis.
// NAME: hkVersion_SetLinLimit
// Havok versioning helper: sets a constraint data's "type" member to TYPE_LIN_SOFT (cached), its "axisIndex" byte
// and two real members (tau, damping). Static function: the variant comes in esi.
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
extern short g_linSoftType;   // 0x1161adc, initialised to -1

// FUNCTION: 00a9a070
static __declspec(noinline) void Serialize_WriteLinLimitConstraint(hkVariant& v, char axis, float tau, float damping)
{
  if (g_linSoftType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_LIN_LIMIT", &val);
    g_linSoftType = (short)val;
  }
  {
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.asInt16(0) = g_linSoftType;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "axisIndex");
    l.asInt8(0) = axis;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "min");
    l.asReal(0) = tau;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "max");
    l.asReal(0) = damping;
  }
}

void Caller(hkVariant& v, char a, float t, float d) { Serialize_WriteLinLimitConstraint(v, a, t, d); }
