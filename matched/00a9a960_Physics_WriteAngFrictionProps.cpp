// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] Fills a constraint atom for friction while turning.
// NAME: hkVersion_SetAngFriction
// Havok versioning helper: sets "type" to TYPE_ANG_FRICTION (cached), "isEnabled", "firstFrictionAxis",
// "numFrictionAxes" and "maxFrictionTorque". Static function: the variant comes in esi.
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
extern short g_angFrictionType;   // 0x1161afc, initialised to -1

// FUNCTION: 00a9a960
static __declspec(noinline) void Physics_WriteAngFrictionProps(hkVariant& v, char enabled, char firstAxis, char numAxes, float maxTorque)
{
  if (g_angFrictionType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_ANG_FRICTION", &val);
    g_angFrictionType = (short)val;
  }
  {
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.asInt16(0) = g_angFrictionType;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "isEnabled");
    l.asInt8(0) = enabled;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "firstFrictionAxis");
    l.asInt8(0) = firstAxis;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "numFrictionAxes");
    l.asInt8(0) = numAxes;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "maxFrictionTorque");
    l.asReal(0) = maxTorque;
  }
}

void Caller(hkVariant& v, char a, char b, char c, float d) { Physics_WriteAngFrictionProps(v, a, b, c, d); }
