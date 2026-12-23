// STATUS: 79.4% stock Havok source; with int index variables every instruction is identical except 3 SP1 lea (ours 1341 bytes)
// FLAGS: /O2 /Gy /EHsc
// NOTE: this is VS2005 RTM code (mov ecx,1 / mov esi,2 / mov edx,1 where SP1 emits lea). To test with RTM: change the index
// variables in calculatePerpendicularVector back to int (min, ok1, ok2; ok1 = 0 before min = 1) and add "// COMPILER: RTM".
// The short only keeps the code length, so that the code after it lines up.
#include <math.h>
typedef float hkReal;
namespace hkMath {
  inline hkReal fabs(hkReal r) { return fabsf(r); }
  __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { (*this)(0) = v(0); (*this)(1) = v(1); (*this)(2) = v(2); (*this)(3) = v(3); }
  hkReal& operator()(int i) { return (&x)[i]; }
  const hkReal& operator()(int i) const { return (&x)[i]; }
  void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  void setZero4() { x = y = z = w = 0.0f; }
  hkReal length3() const { return hkMath::sqrt((x * x) + (y * y) + (z * z)); }
  hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
  __forceinline void normalize3() {
    hkReal l2 = lengthSquared3();
    hkReal inv;
    if (l2 != 0.0f) inv = 1.0f / hkMath::sqrt(l2);
    else inv = 0.0f;
    mul4(inv);
  }
  void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
    const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
    const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
    set(nx, ny, nz, 0.0f);
  }
};
struct hkRotation {
  hkVector4 col[3];
  hkVector4& getColumn(int i) { return col[i]; }
  __forceinline void setCols(const hkVector4& c0, const hkVector4& c1, const hkVector4& c2) { col[0] = c0; col[1] = c1; col[2] = c2; }
  __forceinline void setIdentity() {
    hkVector4 zero; zero.setZero4();
    col[0] = zero; col[1] = zero; col[2] = zero;
    col[0](0) = 1.0f; col[1](1) = 1.0f; col[2](2) = 1.0f;
  }
  void setMul(const hkRotation& a, const hkRotation& b);                           // 0xb41d70
};
struct hkTransform { hkRotation rot; hkVector4 trans; };

__forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
{
  int min = 0;
  short ok1 = 1;   // stock Havok: int (see NOTE)
  int ok2 = 2;
  hkReal a0 = hkMath::fabs(vectorIn(0));
  hkReal a1 = hkMath::fabs(vectorIn(1));
  hkReal a2 = hkMath::fabs(vectorIn(2));
  if (a1 < a0) {
    min = 1;
    ok1 = 0;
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
__forceinline void buildOrthonormal(const hkVector4& dir, hkRotation& out)
{
  out.getColumn(0) = dir;
  calculatePerpendicularVector(dir, out.getColumn(1));
  out.getColumn(1).normalize3();
  out.getColumn(2).setCross(dir, out.getColumn(1));
}
__forceinline void buildOrthonormal(const hkVector4& dir, const hkVector4& dir2, hkRotation& out)
{
  out.getColumn(0) = dir;
  out.getColumn(2).setCross(dir, dir2);
  if (out.getColumn(2).length3() < 1.1920928955078125e-07f) {
    buildOrthonormal(dir, out);
    return;
  }
  out.getColumn(2).normalize3();
  out.getColumn(1).setCross(out.getColumn(2), dir);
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
  hkClassMemberAccessor(hkVariant& v, const char* name);                           // 0xbd9080
  hkClassMemberAccessor(void* obj, const hkClass* klass, const char* name);        // 0xbd90c0
  void* getAddress();                                                              // 0xbd9110
  void*& asPointer(int i);                                                         // 0xbd9120
  bool& asBool(int i);                                                             // 0xbd9140
  hkReal& asReal(int i);                                                           // 0xbd9150
  short& asInt16(int i);                                                           // 0xbd9170
  char& asInt8(int i);                                                             // 0xbd91a0
  hkVector4& asVector4(int i);                                                     // 0xbd91b0
  hkRotation& asRotation(int i);                                                   // 0xbd91e0
  const hkClassMember& getClassMember() const;                                     // 0xbd9210
  hkClassMemberAccessor member(const char* name);                                  // 0xbd9220
  hkVariant object();                                                              // 0xbd92a0
};
struct hkClassAccessor {
  hkVariant v;
  hkClassAccessor(const hkVariant& o);                                             // 0xbd9280
  hkClassMemberAccessor member(const char* n) { return hkClassMemberAccessor(v.obj, v.klass, n); }
};
struct hkObjectUpdateTracker {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void objectPointedBy(void* newObject, void* fromWhere);
};
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };
inline hkClassMemberAccessor memberOf(const hkVariant& v, const char* n) { return hkClassMemberAccessor(v.obj, v.klass, n); }
extern short g_atomsSize;               // 0x1161b40

static __declspec(noinline) short getAtomsSize(hkClassMemberAccessor& a)           // 0xa999b0
{
  const hkClass* k = a.object().klass;
  const hkClassMember& m = k->getMember(k->getNumMembers() - 1);
  unsigned short off = a.member(m.name).getClassMember().offset;
  return (short)(m.getStructClass().getObjectSize() + off);
}

extern short g_2dAngType;
static __declspec(noinline) void write2dAng(hkVariant& v, char axis)   // 0xa9a3c0
{
  if (g_2dAngType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_2D_ANG", &val);
    g_2dAngType = (short)val;
  }
  { hkClassMemberAccessor t(v.obj, v.klass, "type"); t.asInt16(0) = g_2dAngType; }
  { hkClassMemberAccessor l(v.obj, v.klass, "freeRotationAxis"); l.asInt8(0) = axis; }
}

extern short g_ballSocketType;
static __declspec(noinline) void writeBallSocket(hkVariant& v)   // 0xa99dc0
{
  if (g_ballSocketType == -1) {
    int val;
    hkClassMemberAccessor t(v.obj, v.klass, "type");
    t.getClassMember().getEnumType().getValueOfName("TYPE_BALL_SOCKET", &val);
    g_ballSocketType = (short)val;
  }
  { hkClassMemberAccessor t(v.obj, v.klass, "type"); t.asInt16(0) = g_ballSocketType; }
}

void Havok_SetLocalTransforms(hkVariant& v, const hkTransform& a, const hkTransform& b);     // 0xa99b10

// FUNCTION: 00a9c840
void Havok_Joint_LoadFromNodeTree(hkVariant& oldObj, hkVariant& newObj)
{
  hkClassMemberAccessor atoms(newObj, "atoms");
  hkClassAccessor old(oldObj);
  if (g_atomsSize == -1)
    g_atomsSize = getAtomsSize(atoms);

  {
    hkTransform a, b;
    {
      hkVariant basis = old.member("basisA").object();
      hkVector4 perp1, perp2, pivot, axle;
      perp1 = memberOf(basis, "perpToAxle1").asVector4(0);
      perp2 = memberOf(basis, "perpToAxle2").asVector4(0);
      pivot = memberOf(basis, "pivot").asVector4(0);
      axle.setCross(perp1, perp2);
      a.rot.setCols(axle, perp1, perp2);
      a.trans = pivot;
    }
    {
      hkVariant basis = old.member("basisB").object();
      hkVector4 pivot;
      hkVector4 axleT; axleT = memberOf(basis, "axle").asVector4(0); hkVector4 axle = axleT;
      pivot = memberOf(basis, "pivot").asVector4(0);
      buildOrthonormal(axle, b.rot);
      b.trans = pivot;
    }
    Havok_SetLocalTransforms(atoms.member("transforms").object(), a, b);
  }
  write2dAng(atoms.member("2dAng").object(), 0);
  writeBallSocket(atoms.member("ballSocket").object());
}
