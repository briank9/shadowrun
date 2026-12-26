// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] Fills a constraint atom of the kind stiff spring with its length.
// NAME: hkVersion_SetStiffSpring
// Havok versioning helper: sets a constraint data's "type" member to TYPE_STIFF_SPRING (enum value looked up once
// and cached) and its "length" member. Static function: the variant comes in esi.
struct hkVariant { void* obj; const void* klass; };
struct hkClassEnum { int getValueOfName(const char* name, int* val) const; };      // 0xa511c0
struct hkClassMember { const hkClassEnum& getEnumType() const; };                  // 0xa50050
struct hkClassMemberAccessor {
  void* addr; const hkClassMember* member;
  hkClassMemberAccessor(void* obj, const void* klass, const char* name);           // 0xbd90c0
  const hkClassMember& getClassMember() const;                                     // 0xbd9210
  short& asInt16(int i);                                                           // 0xbd9170
  float& asReal(int i);                                                            // 0xbd9150
};
extern short g_stiffSpringType;   // 0x1161ad0, initialised to -1

// FUNCTION: 00a99e40
static __declspec(noinline) void Havok_SetStiffSpringLength(hkVariant& v, float length)
{
  if (g_stiffSpringType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_STIFF_SPRING", &val);
    g_stiffSpringType = (short)val;
  }
  {
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.asInt16(0) = g_stiffSpringType;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "length");
    l.asReal(0) = length;
  }
}

void Caller(hkVariant& v, float f) { Havok_SetStiffSpringLength(v, f); }
