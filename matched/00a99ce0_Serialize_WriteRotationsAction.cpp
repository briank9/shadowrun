// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] Fills a constraint atom that holds the directions of a constraint in both bodies as rotations.
// NAME: hkVersion_SetLocalRotations
// Havok versioning helper: sets "type" to TYPE_SET_LOCAL_ROTATIONS (cached) and copies rotationA/rotationB.
struct hkVariant { void* obj; const void* klass; };
struct hkRotation { float m[12]; };
struct hkClassEnum { int getValueOfName(const char* name, int* val) const; };      // 0xa511c0
struct hkClassMember { const hkClassEnum& getEnumType() const; };                  // 0xa50050
struct hkClassMemberAccessor {
  void* addr; const hkClassMember* member;
  hkClassMemberAccessor(void* obj, const void* klass, const char* name);           // 0xbd90c0
  const hkClassMember& getClassMember() const;                                     // 0xbd9210
  short& asInt16(int i);                                                           // 0xbd9170
  hkRotation& asRotation(int i);                                                   // 0xbd91e0
};
extern short g_setLocalRotationsType;   // 0x1161ac8, initialised to -1

// FUNCTION: 00a99ce0
void Serialize_WriteRotationsAction(hkVariant& v, const hkRotation& a, const hkRotation& b)
{
  if (g_setLocalRotationsType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_SET_LOCAL_ROTATIONS", &val);
    g_setLocalRotationsType = (short)val;
  }
  {
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.asInt16(0) = g_setLocalRotationsType;
  }
  {
    hkClassMemberAccessor r(v.obj, v.klass, "rotationA");
    r.asRotation(0) = a;
  }
  {
    hkClassMemberAccessor r(v.obj, v.klass, "rotationB");
    r.asRotation(0) = b;
  }
}
