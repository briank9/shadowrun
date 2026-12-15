// STATUS: 70.4% stack frame matches, perpendicular axis constants and x87 operand order differ
// FLAGS: /O2 /Gy
// Migrate a point-to-plane constraint to transform and linear atoms.
#include <math.h>
typedef float hkReal;
namespace hkMath {
    inline hkReal fabs(hkReal r) { return fabsf(r); }
}
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    void setZero4() { x = y = z = w = 0.0f; }
    hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void normalize3() {
        hkReal l2 = lengthSquared3();
        hkReal inv;
        if (l2 != 0.0f) inv = 1.0f / (hkReal)sqrt(l2);
        else inv = 0.0f;
        mul4(inv);
    }
    void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
    hkVector4() {}
};
struct hkRotation {
    hkVector4 col[3];
    __forceinline void setIdentity() {
        hkVector4 zero; zero.setZero4();
        col[0] = zero; col[1] = zero; col[2] = zero;
        col[0](0) = 1.0f; col[1](1) = 1.0f; col[2](2) = 1.0f;
    }
};
struct hkTransform { hkRotation rot; hkVector4 trans; };

__forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
{
    int min = 0;
    unsigned char ok1 = 1;
    int ok2 = 2;

    hkReal a0 = hkMath::fabs(vectorIn(0));
    hkReal a1 = hkMath::fabs(vectorIn(1));
    hkReal a2 = hkMath::fabs(vectorIn(2));

    if (a1 < a0) {
        ok1 = 0;
        min = 1;
        a0 = a1;
    }
    if (a2 < a0) {
        ok2 = min;
        min = 2;
    }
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

    // Keep the normal available for indexed reads while building the second basis.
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
