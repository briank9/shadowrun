// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] Fills a constraint atom for friction along one axis.
// NAME: hkVersion_SetLinFriction
// Havok versioning helper: sets "type" to TYPE_LIN_FRICTION (cached), "axisIndex", an enabled byte and a real.
// Static function: the variant comes in esi.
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
extern short g_frictionType;   // 0x1161ae0, initialised to -1

// FUNCTION: 00a9a160
static __declspec(noinline) void Physics_SetFrictionParams(hkVariant& v, char axis, char flag, float maxForce)
{
  if (g_frictionType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_LIN_FRICTION", &val);
    g_frictionType = (short)val;
  }
  {
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.asInt16(0) = g_frictionType;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "isEnabled");
    l.asInt8(0) = axis;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "frictionAxis");
    l.asInt8(0) = flag;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "maxFrictionForce");
    l.asReal(0) = maxForce;
  }
}

void Caller(hkVariant& v, char a, char t, float d) { Physics_SetFrictionParams(v, a, t, d); }
