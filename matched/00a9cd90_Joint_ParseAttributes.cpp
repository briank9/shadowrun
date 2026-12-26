// STATUS: 95.3% (lengthInverse3 ternary written `l2 == 0 ? 0 : sqrtInverse(l2)`; 9 insn rows differ vs 6 before, zero path is now the fall-through) was 87.1%: only x87 load order left in the inlined cross product of the second axis
// FLAGS: /O2 /Gy
// COMPILER: RTM
// NAME: Constraint_ConvertPointToPlaneAtoms
// DOES: [Physics] Upgrades a saved point-to-plane constraint: reads the old pivots and plane normal, builds the two local frames and writes them as transform and linear-axis atoms of the new object.
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
  __forceinline hkReal fabs(hkReal r) { return ::fabsf(r); }
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct hkMatrix3; struct hkRotation; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& a) { (*this)(0) = a(0); (*this)(1) = a(1); (*this)(2) = a(2); (*this)(3) = a(3); }
  __forceinline void setZero4() { x = y = z = w = 0; }
  __forceinline void mulS(hkSimdReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a.z * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = a(0) * b.y - b(0) * a(1); set(nx, ny, nz, 0.0f); }
  __forceinline hkSimdReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return (l2 == 0) ? 0 : hkMath::sqrtInverse(l2); }
  __forceinline void normalize3() { this->mulS(this->lengthInverse3()); }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline hkSimdReal lengthSquared3() const { return this->dot3(*this); }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a(1)) + (z * a.z); }
};
struct hkRotation {
    hkVector4 col[3];
    __forceinline hkVector4& getColumn(int i) { return col[i]; }
    __forceinline const hkVector4& getColumn(int i) const { return col[i]; }
    __forceinline void setIdentity() {
        hkVector4 zero; zero.setZero4(); col[0] = zero; col[1] = zero; col[2] = zero;
        col[0](0) = 1.0f; col[1](1) = 1.0f; col[2](2) = 1.0f;
    }
};
struct hkTransform { hkRotation rot; hkVector4 trans; };

__forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
{
    int min = 0; int ok1 = 1; int ok2 = 2;
    hkReal a0 = hkMath::fabs(vectorIn(0)); hkReal a1 = hkMath::fabs(vectorIn(1)); hkReal a2 = hkMath::fabs(vectorIn(2));
    if (a1 < a0) { ok1 = 0; min = 1; a0 = a1; }
    if (a2 < a0) { ok2 = min; min = 2; }
    biVectorOut.setZero4();
    biVectorOut(ok1) = vectorIn(ok2);
    biVectorOut(ok2) = -vectorIn(ok1);
}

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
struct hkClassMemberAccessor {
  void* addr; const hkClassMember* m_member;
  hkClassMemberAccessor(hkVariant& v, const char* name);                          // 0xbd9080
  hkClassMemberAccessor(void* obj, const hkClass* klass, const char* name);        // 0xbd90c0
  const hkClassMember& getClassMember() const;                                     // 0xbd9210
  hkClassMemberAccessor member(const char* name);                                  // 0xbd9220
  hkVariant object();                                                              // 0xbd92a0
  char& asInt8(int i);
  short& asInt16(int i);                                                           // 0xbd9170
  hkVector4& asVector4(int i);                                                     // 0xbd91b0
};
struct hkClassAccessor {
  hkVariant v;
  hkClassMemberAccessor member(const char* n) { return hkClassMemberAccessor(v.obj, v.klass, n); }
  hkClassAccessor(const hkVariant& o);                                             // 0xbd9280
};
extern short g_atomsSize;               // 0x1161b44

static __declspec(noinline) short getAtomsSize(hkClassMemberAccessor& a)
{
  const hkClass* k = a.object().klass;
  const hkClassMember& m = k->getMember(k->getNumMembers() - 1);
  unsigned short off = a.member(m.name).getClassMember().offset;
  return (short)(m.getStructClass().getObjectSize() + off);
}

extern short g_linType;   // 0x1161ad4, initialised to -1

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

void Havok_SetLocalTransforms(hkVariant& v, const hkTransform& a, const hkTransform& b);

// FUNCTION: 00a9cd90
void Joint_ParseAttributes(hkVariant& oldObj, hkVariant& newObj)
{
    hkClassMemberAccessor atoms(newObj, "atoms");
    hkClassAccessor old(oldObj);
    if (g_atomsSize == -1)
        g_atomsSize = getAtomsSize(atoms);

    hkVector4 pivotA, pivotB, planeNormal;
    pivotA = old.member("pivotInA").asVector4(0);
    pivotB = old.member("pivotInB").asVector4(0);
    planeNormal = old.member("planeNormalA").asVector4(0);

    hkVector4 normal = planeNormal;
    hkTransform a, b;
    a.rot.setIdentity();
    a.trans = pivotB;
    b.rot.col[0] = planeNormal;
    calculatePerpendicularVector(normal, b.rot.col[1]);

    b.rot.col[1].normalize3();
    b.rot.col[2].setCross(planeNormal, b.rot.col[1]);
    b.trans = pivotA;

    Havok_SetLocalTransforms(atoms.member("transforms").object(), a, b);
    Xml_WriteLinearTypeAxis(atoms.member("lin").object(), 0);
}
