// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] Fills a constraint atom that holds the places of a constraint in both bodies as transforms.
// NAME: hkVersion_SetLocalTransforms
// Havok versioning helper: sets "type" to TYPE_SET_LOCAL_TRANSFORMS (cached) and copies transformA/transformB.
struct hkVariant { void* obj; const void* klass; };
struct hkTransform { float m[16]; };
struct hkClassEnum { int getValueOfName(const char* name, int* val) const; };      // 0xa511c0
struct hkClassMember { const hkClassEnum& getEnumType() const; };                  // 0xa50050
struct hkClassMemberAccessor {
  void* addr; const hkClassMember* member;
  hkClassMemberAccessor(void* obj, const void* klass, const char* name);           // 0xbd90c0
  const hkClassMember& getClassMember() const;                                     // 0xbd9210
  short& asInt16(int i);                                                           // 0xbd9170
  hkTransform& asTransform(int i);                                                   // 0xbd91e0
};
extern short g_setLocalTransformsType;  // 0x1161ac0, initialised to -1

// FUNCTION: 00a99b10
void Havok_SetLocalTransforms(hkVariant& v, const hkTransform& a, const hkTransform& b)
{
  if (g_setLocalTransformsType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_SET_LOCAL_TRANSFORMS", &val);
    g_setLocalTransformsType = (short)val;
  }
  {
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.asInt16(0) = g_setLocalTransformsType;
  }
  {
    hkClassMemberAccessor r(v.obj, v.klass, "transformA");
    r.asTransform(0) = a;
  }
  {
    hkClassMemberAccessor r(v.obj, v.klass, "transformB");
    r.asTransform(0) = b;
  }
}
