// STATUS: 54.3% (insn 97.6%, 12 differ) only the basisB setCross x87 schedule differs (y products order + 1 fxch, 4 bytes longer), shifting the rest; layout/calls match
// FLAGS: /O2 /Gy /EHsc
struct hkClassMember;
struct hkClassEnum { int getValueOfName(const char* name, int* val) const; };      // 0xa511c0
struct hkClass {
  int getNumMembers() const;                                                       // 0xa4c480
  const hkClassMember& getMember(int i) const;                                     // 0xa4c4a0
  int getObjectSize() const;                                                       // 0xa4c5a0
  const hkClassEnum* getEnumByName(const char* name) const;                        // 0xa4c400
};
struct hkClassMember {
  const char* name; int pad[3]; short pad2; unsigned short offset;
  const hkClassEnum& getEnumType() const;                                          // 0xa50050
  const hkClass& getStructClass() const;                                           // 0xa50040
};
struct hkVariant { void* obj; const hkClass* klass; hkVariant() {} };
__declspec(align(16)) struct hkVector4 {
  float x, y, z, w;
  hkVector4() {}
  hkVector4(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
  hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
  void setCross(const hkVector4& a, const hkVector4& b) {
    x = a.y * b.z - a.z * b.y;
    y = a.z * b.x - a.x * b.z;
    z = a.x * b.y - a.y * b.x;
    w = 0.0f;
  }
};
struct hkRotation { hkVector4 a, b, c; };
struct hkClassMemberAccessor {
  void* addr; const hkClassMember* m_member;
  hkClassMemberAccessor(hkVariant& v, const char* name);                          // 0xbd9080
  hkClassMemberAccessor(void* obj, const hkClass* klass, const char* name);        // 0xbd90c0
  const hkClassMember& getClassMember() const;                                     // 0xbd9210
  hkClassMemberAccessor member(const char* name);                                  // 0xbd9220
  hkVariant object();                                                              // 0xbd92a0
  float& asReal(int i);                                                            // 0xbd9150
  hkVector4& asVector4(int i);                                                     // 0xbd91b0
};
struct hkClassAccessor {
  hkVariant v;
  hkClassAccessor(const hkVariant& o);                                             // 0xbd9280
};
extern short g_atomsSize;               // 0x1161b30

static __declspec(noinline) short getAtomsSize(hkClassMemberAccessor& a)
{
  const hkClass* k = a.object().klass;
  const hkClassMember& m = k->getMember(k->getNumMembers() - 1);
  unsigned short off = a.member(m.name).getClassMember().offset;
  return (short)(m.getStructClass().getObjectSize() + off);
}

extern short g_twistLimitType;   // 0x1161af4
static __declspec(noinline) void Physics_WriteTwistLimitAttrs(hkVariant& v, char enabled, char twistAxis, char refAxis, float minAngle, float maxAngle, float tau)
{
  if (g_twistLimitType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_TWIST_LIMIT", &val);
    g_twistLimitType = (short)val;
  }
  { hkClassMemberAccessor l(v.obj, v.klass, "isEnabled"); *(char*)l.addr = enabled; }
  { hkClassMemberAccessor l(v.obj, v.klass, "twistAxis"); *(char*)l.addr = twistAxis; }
  { hkClassMemberAccessor l(v.obj, v.klass, "refAxis"); *(char*)l.addr = refAxis; }
  { hkClassMemberAccessor l(v.obj, v.klass, "minAngle"); l.asReal(0) = minAngle; }
  { hkClassMemberAccessor l(v.obj, v.klass, "maxAngle"); l.asReal(0) = maxAngle; }
  { hkClassMemberAccessor l(v.obj, v.klass, "angularLimitsTauFactor"); l.asReal(0) = tau; }
}

extern short g_coneLimitType;
static __declspec(noinline) void Physics_WriteConeLimitAttrs(hkVariant& v, char enabled, char twistAxis, char refAxis, char mode, float minAngle, float maxAngle, float tau)
{
  if (g_coneLimitType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_CONE_LIMIT", &val);
    g_coneLimitType = (short)val;
  }
  { hkClassMemberAccessor l(v.obj, v.klass, "isEnabled"); *(char*)l.addr = enabled; }
  { hkClassMemberAccessor l(v.obj, v.klass, "twistAxis"); *(char*)l.addr = twistAxis; }
  { hkClassMemberAccessor l(v.obj, v.klass, "refAxis"); *(char*)l.addr = refAxis; }
  { hkClassMemberAccessor l(v.obj, v.klass, "angleMeasurementMode"); *(char*)l.addr = mode; }
  { hkClassMemberAccessor l(v.obj, v.klass, "minAngle"); l.asReal(0) = minAngle; }
  { hkClassMemberAccessor l(v.obj, v.klass, "maxAngle"); l.asReal(0) = maxAngle; }
  { hkClassMemberAccessor l(v.obj, v.klass, "angularLimitsTauFactor"); l.asReal(0) = tau; }
}

void Serialize_WriteRotationsAction(hkVariant& v, const hkRotation& a, const hkRotation& b);  // 0xa99ce0

inline hkVariant GetMemberObject(const hkVariant& v, const char* name) {
  hkClassMemberAccessor member(v.obj, v.klass, name);
  return member.object();
}

__forceinline void GetBasis(hkClassAccessor& old, const char* name, hkRotation& r)
{
  hkVariant basis = GetMemberObject(old.v, name);
  hkVector4 twist, plane, cross;
  { hkClassMemberAccessor m(basis.obj, basis.klass, "twistAxis"); twist = m.asVector4(0); }
  { hkClassMemberAccessor m(basis.obj, basis.klass, "planeAxis"); plane = m.asVector4(0); }
  cross.setCross(twist, plane);
  r.a = twist;
  r.b = plane;
  r.c = cross;
}

inline void GetEnumValue(const hkClass* k, const char* enumName, const char* valueName, int* val)
{
  k->getEnumByName(enumName)->getValueOfName(valueName, val);
}

inline void GetMemberEnumValue(const hkVariant& v, const char* member, const char* enumName, const char* valueName, int* val)
{
  hkClassMemberAccessor m(v.obj, v.klass, member);
  GetEnumValue(m.object().klass, enumName, valueName, val);
}

// FUNCTION: 00a9b6a0
void Xml_WriteAtomBasisFrame(hkVariant& oldObj, hkVariant& newObj)
{
  hkClassMemberAccessor atoms(newObj, "atoms");
  hkClassAccessor old(oldObj);
  if (g_atomsSize == -1)
    g_atomsSize = getAtomsSize(atoms);

  hkRotation rotA, rotB;
  GetBasis(old, "basisA", rotA);
  GetBasis(old, "basisB", rotB);
  Serialize_WriteRotationsAction(atoms.member("rotations").object(), rotA, rotB);

  int twistAxis, planeAxis;
  GetEnumValue(atoms.object().klass, "Axis", "AXIS_TWIST", &twistAxis);
  GetEnumValue(atoms.object().klass, "Axis", "AXIS_PLANES", &planeAxis);
  {
  int aligned, perpendicular;
  GetMemberEnumValue(atoms.object(), "coneLimit", "MeasurementMode", "ZERO_WHEN_VECTORS_ALIGNED", &aligned);
  GetMemberEnumValue(atoms.object(), "coneLimit", "MeasurementMode", "ZERO_WHEN_VECTORS_PERPENDICULAR", &perpendicular);
  {
    hkClassMemberAccessor tau(old.v.obj, old.v.klass, "angularLimitsTauFactor");
    hkClassMemberAccessor maxAngle(old.v.obj, old.v.klass, "twistMaxAngle");
    hkClassMemberAccessor minAngle(old.v.obj, old.v.klass, "twistMinAngle");
    Physics_WriteTwistLimitAttrs(atoms.member("twistLimit").object(), 1, (char)twistAxis, (char)planeAxis,
                                 minAngle.asReal(0), maxAngle.asReal(0), tau.asReal(0));
  }
  {
    hkClassMemberAccessor tau(old.v.obj, old.v.klass, "angularLimitsTauFactor");
    hkClassMemberAccessor coneMin(old.v.obj, old.v.klass, "coneMinAngle");
    Physics_WriteConeLimitAttrs(atoms.member("coneLimit").object(), 1, (char)twistAxis, (char)twistAxis, (char)aligned,
                                -100.0f, coneMin.asReal(0), tau.asReal(0));
  }
  {
    hkClassMemberAccessor tau(old.v.obj, old.v.klass, "angularLimitsTauFactor");
    hkClassMemberAccessor maxAngle(old.v.obj, old.v.klass, "planeMaxAngle");
    hkClassMemberAccessor minAngle(old.v.obj, old.v.klass, "planeMinAngle");
    Physics_WriteConeLimitAttrs(atoms.member("planesLimit").object(), 1, (char)twistAxis, (char)planeAxis, (char)perpendicular,
                                minAngle.asReal(0), maxAngle.asReal(0), tau.asReal(0));
  }
  }
}
