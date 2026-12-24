// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Upgrades a saved constraint that has a basis in each body: builds both rotation frames from the twist and plane axes and writes them, with the twist, cone and plane limits, as atoms of the new object.
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { (*this)(0) = v(0); (*this)(1) = v(1); (*this)(2) = v(2); (*this)(3) = v(3); }
  hkReal& operator()(int i) { return (&x)[i]; }
  const hkReal& operator()(int i) const { return (&x)[i]; }
  void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { hkReal nx = a.y * b.z - a.z * b.y; hkReal ny = b(0) * a.z - a.x * b.z; hkReal nz = a.x * b.y - b(0) * a(1); set(nx, ny, nz, 0.0f); }
};
struct hkRotation {
  hkVector4 col[3];
  __forceinline void setCols(const hkVector4& c0, const hkVector4& c1, const hkVector4& c2) { col[0] = c0; col[1] = c1; col[2] = c2; }
};
struct hkTransform { hkRotation rot; hkVector4 trans; };
struct hkClassMember;
struct hkClassEnum { int getValueOfName(const char* name, int* val) const; };      // 0xa511c0
struct hkClass {
  const hkClassEnum* getEnumByName(const char* name) const;                        // 0xa4c400
  int getNumMembers() const;                                                       // 0xa4c480
  const hkClassMember& getMember(int i) const;                                     // 0xa4c4a0
  int getObjectSize() const;                                                       // 0xa4c5a0
};
struct hkClassMember {
  const char* name; int pad[3]; short pad2; unsigned short offset;
  const hkClassEnum& getEnumType() const;                                          // 0xa50050
  const hkClass& getStructClass() const;                                           // 0xa50040
};
struct hkVariant { void* obj; const hkClass* klass; hkVariant() {} };
struct hkConstraintMotor;
struct hkClassMemberAccessor {
  void* addr; const hkClassMember* m_member;
  hkClassMemberAccessor(hkVariant& v, const char* name);                          // 0xbd9080
  hkClassMemberAccessor(void* obj, const hkClass* klass, const char* name);        // 0xbd90c0
  const hkClassMember& getClassMember() const;                                     // 0xbd9210
  hkClassMemberAccessor member(const char* name);                                  // 0xbd9220
  hkVariant object();                                                              // 0xbd92a0
  float& asReal(int i);                                                            // 0xbd9150
  short& asInt16(int i);                                                           // 0xbd9170
  char& asInt8(int i);                                                             // 0xbd91a0
  hkVector4& asVector4(int i);                                                     // 0xbd91b0
};
struct hkClassAccessor {
  hkVariant v;
  hkClassAccessor(const hkVariant& o);                                             // 0xbd9280
  hkClassMemberAccessor member(const char* n) { return hkClassMemberAccessor(v.obj, v.klass, n); }
};
struct hkObjectUpdateTracker;
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };
extern short g_atomsSize;         // 0x1161b48
extern short g_twistLimitType;   // 0x1161af4, initialised to -1
extern short g_coneLimitType;     // 0x1161af8
extern short g_angFrictionType;   // 0x1161afc
extern short g_ballSocketType;    // 0x1161acc
static __declspec(noinline) short getAtomsSize(hkClassMemberAccessor& a)
{
  const hkClass* k = a.object().klass;
  const hkClassMember& m = k->getMember(k->getNumMembers() - 1);
  unsigned short off = a.member(m.name).getClassMember().offset;
  return (short)(m.getStructClass().getObjectSize() + off);
}
static __declspec(noinline) void Physics_WriteTwistLimitAttrs(hkVariant& v, char enabled, char twistAxis, char refAxis, float minAngle, float maxAngle, float tau)
{
  if (g_twistLimitType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_TWIST_LIMIT", &val);
    g_twistLimitType = (short)val;
  }
  {
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.asInt16(0) = g_twistLimitType;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "isEnabled");
    l.asInt8(0) = enabled;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "twistAxis");
    l.asInt8(0) = twistAxis;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "refAxis");
    l.asInt8(0) = refAxis;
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
static __declspec(noinline) void Physics_WriteConeLimitAttrs(hkVariant& v, char enabled, char twistAxis, char refAxis, char mode, float minAngle, float maxAngle, float tau)
{
  if (g_coneLimitType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_CONE_LIMIT", &val);
    g_coneLimitType = (short)val;
  }
  {
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.asInt16(0) = g_coneLimitType;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "isEnabled");
    l.asInt8(0) = enabled;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "twistAxisInA");
    l.asInt8(0) = twistAxis;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "refAxisInB");
    l.asInt8(0) = refAxis;
  }
  {
    hkClassMemberAccessor l(v.obj, v.klass, "angleMeasurementMode");
    l.asInt8(0) = mode;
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
void Serialize_WriteRotationsAction(hkVariant& v, const hkRotation& a, const hkRotation& b);  // 0xa99ce0
inline hkClassMemberAccessor memberOf(const hkVariant& v, const char* n) { return hkClassMemberAccessor(v.obj, v.klass, n); }
inline const hkClass* classOf(const hkVariant& v) { return v.klass; }
inline void enumValue(const hkClass* k, const char* e, const char* n, int* val) { k->getEnumByName(e)->getValueOfName(n, val); }
// FUNCTION: 00a9b6a0
void Xml_WriteAtomBasisFrame(hkVariant& oldObj, hkVariant& newObj)
{
  hkClassMemberAccessor atoms(newObj, "atoms");
  hkClassAccessor old(oldObj);
  if (g_atomsSize == -1)
    g_atomsSize = getAtomsSize(atoms);
  {
    hkVector4 twist, plane, cross;
    hkRotation a, b;
    {
      hkVariant basis = old.member("basisA").object();
      twist = memberOf(basis, "twistAxis").asVector4(0);
      plane = memberOf(basis, "planeAxis").asVector4(0);
      cross.setCross(twist, plane);
      a.setCols(twist, plane, cross);
    }
    {
      hkVariant basis = old.member("basisB").object();
      twist = memberOf(basis, "twistAxis").asVector4(0);
      plane = memberOf(basis, "planeAxis").asVector4(0);
      cross.setCross(twist, plane);
      b.setCols(twist, plane, cross);
    }
    Serialize_WriteRotationsAction(atoms.member("rotations").object(), a, b);
  }
  {
  int twistAxis, planeAxis, aligned, perpendicular;
  enumValue(atoms.object().klass, "Axis", "AXIS_TWIST", &twistAxis);
  enumValue(atoms.object().klass, "Axis", "AXIS_PLANES", &planeAxis);
  enumValue(memberOf(atoms.object(), "coneLimit").object().klass, "MeasurementMode", "ZERO_WHEN_VECTORS_ALIGNED", &aligned);
  enumValue(memberOf(atoms.object(), "coneLimit").object().klass, "MeasurementMode", "ZERO_WHEN_VECTORS_PERPENDICULAR", &perpendicular);
  {
    hkClassMemberAccessor tau = old.member("angularLimitsTauFactor");
    hkClassMemberAccessor maxAngle = old.member("twistMaxAngle");
    hkClassMemberAccessor minAngle = old.member("twistMinAngle");
    Physics_WriteTwistLimitAttrs(atoms.member("twistLimit").object(), 1, twistAxis, planeAxis,
                                 minAngle.asReal(0), maxAngle.asReal(0), tau.asReal(0));
  }
  {
    hkClassMemberAccessor tau = old.member("angularLimitsTauFactor");
    hkClassMemberAccessor maxAngle = old.member("coneMinAngle");
    Physics_WriteConeLimitAttrs(atoms.member("coneLimit").object(), 1, twistAxis, twistAxis, aligned,
                                -100.0f, maxAngle.asReal(0), tau.asReal(0));
  }
  {
    hkClassMemberAccessor tau = old.member("angularLimitsTauFactor");
    hkClassMemberAccessor maxAngle = old.member("planeMaxAngle");
    hkClassMemberAccessor minAngle = old.member("planeMinAngle");
    Physics_WriteConeLimitAttrs(atoms.member("planesLimit").object(), 1, twistAxis, planeAxis, perpendicular,
                                minAngle.asReal(0), maxAngle.asReal(0), tau.asReal(0));
  }
  }
}
