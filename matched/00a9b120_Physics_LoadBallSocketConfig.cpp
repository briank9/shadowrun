// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] For loading older Havok files, class hkHingeLimitsData: turns the old values into the new list of atoms (directions, limit and free axes).
// NAME: hkVersion_HingeLimits_ToAtoms
struct hkClassMember;
struct hkClass {
  int getNumMembers() const;                                                       // 0xa4c480
  const hkClassMember& getMember(int i) const;                                     // 0xa4c4a0
  int getObjectSize() const;                                                       // 0xa4c5a0
};
struct hkClassEnum { int getValueOfName(const char* name, int* val) const; };      // 0xa511c0
struct hkClassMember {
  const char* name; int pad[3]; short pad2; unsigned short offset;
  const hkClassEnum& getEnumType() const;                                          // 0xa50050
  const hkClass& getStructClass() const;                                           // 0xa50040
};
struct hkVariant { void* obj; const hkClass* klass; hkVariant() {} };
struct hkVector4 { float x, y, z, w; };
struct __declspec(align(8)) hkRotation { hkVector4 a, b, c; };
struct hkClassMemberAccessor {
  void* addr; const hkClassMember* m_member;
  hkClassMemberAccessor(hkVariant& v, const char* name);                          // 0xbd9080
  hkClassMemberAccessor(void* obj, const hkClass* klass, const char* name);        // 0xbd90c0
  const hkClassMember& getClassMember() const;                                     // 0xbd9210
  hkClassMemberAccessor member(const char* name);                                  // 0xbd9220
  hkVariant object();                                                              // 0xbd92a0
  short& asInt16(int i);                                                           // 0xbd9170
  char& asInt8(int i);
  hkRotation& asRotation();
  float& asReal(int i);                                                            // 0xbd9150
  hkVector4& asVector4(int i);                                                     // 0xbd91b0
};
struct hkClassAccessor {
  hkVariant v;
  hkClassAccessor(const hkVariant& o);                                             // 0xbd9280
};
extern short g_atomsSize;               // 0x1161b1c

static __declspec(noinline) short getAtomsSize(hkClassMemberAccessor& a)
{
  const hkClass* k = a.object().klass;
  const hkClassMember& m = k->getMember(k->getNumMembers() - 1);
  unsigned short off = a.member(m.name).getClassMember().offset;
  return (short)(m.getStructClass().getObjectSize() + off);
}

extern short g_angLimitType;   // 0x1161af0, initialised to -1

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

extern short g_2dAngType;
static __declspec(noinline) void Havok_SetFreeRotationAxis(hkVariant& v, char axis)
{
  if (g_2dAngType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_2D_ANG", &val);
    g_2dAngType = (short)val;
  }
  hkClassMemberAccessor(v.obj, v.klass, "type").asInt16(0) = g_2dAngType;
  hkClassMemberAccessor(v.obj, v.klass, "freeRotationAxis").asInt8(0) = axis;
}
void Serialize_WriteRotationsAction(hkVariant& v, const hkRotation& a, const hkRotation& b);

inline hkVariant GetMemberObject(hkVariant& v, const char* name) {
  hkClassMemberAccessor member(v.obj, v.klass, name);
  return member.object();
}
// FUNCTION: 00a9b120
void Physics_LoadBallSocketConfig(hkVariant& oldObj, hkVariant& newObj)
{
  hkClassMemberAccessor atoms(newObj, "atoms");
  hkClassAccessor old(oldObj);
  if (g_atomsSize == -1)
    g_atomsSize = getAtomsSize(atoms);

  {
    hkVariant basis = GetMemberObject(old.v, "basisB");
    hkRotation rotation;
    {
      hkClassMemberAccessor axle(basis.obj, basis.klass, "axle");
      const hkVector4* __restrict x = &axle.asVector4(0);
      rotation.a = *x;
    }
    {
      hkClassMemberAccessor perp(basis.obj, basis.klass, "perp2FreeAxis");
      const hkVector4* __restrict z = &perp.asVector4(0);
      rotation.c = *z;
    }
    rotation.b.x = rotation.a.z * rotation.c.y - rotation.a.y * rotation.c.z;
    rotation.b.y = rotation.a.x * rotation.c.z - rotation.a.z * rotation.c.x;
    rotation.b.z = rotation.a.y * rotation.c.x - rotation.a.x * rotation.c.y;
    rotation.b.w = 0.0f;
    {
      hkClassMemberAccessor basisA(old.v.obj, old.v.klass, "basisA");
      Serialize_WriteRotationsAction(atoms.member("rotations").object(), basisA.asRotation(), rotation);
    }
  }
  {
    hkClassMemberAccessor tau(old.v.obj, old.v.klass, "angularLimitsTauFactor");
    hkClassMemberAccessor maxAngle(old.v.obj, old.v.klass, "maxAngle");
    hkClassMemberAccessor minAngle(old.v.obj, old.v.klass, "minAngle");
    Havok_SetAngularLimitProps(atoms.member("angLimit").object(), 1, 0,
                               minAngle.asReal(0), maxAngle.asReal(0), tau.asReal(0));
  }
  Havok_SetFreeRotationAxis(atoms.member("2dAng").object(), 0);
}
