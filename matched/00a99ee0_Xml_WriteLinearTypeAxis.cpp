// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] Fills a constraint atom that holds a movement along one axis fixed.
// NAME: hkVersion_SetLin
// Havok versioning helper: sets a constraint data's "type" member to TYPE_LIN (cached) and its "axisIndex" byte.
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
};
extern short g_linType;   // 0x1161ad4, initialised to -1

// FUNCTION: 00a99ee0
static __declspec(noinline) void Xml_WriteLinearTypeAxis(hkVariant& v, char axis)
{
  if (g_linType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_LIN", &val);
    g_linType = (short)val;
  }
  {
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.asInt16(0) = g_linType;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "axisIndex");
    l.asInt8(0) = axis;
  }
}

void Caller(hkVariant& v, char f) { Xml_WriteLinearTypeAxis(v, f); }
