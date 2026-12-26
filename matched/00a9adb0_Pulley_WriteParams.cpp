// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Fills the constraint atom of a pulley: two fixed points, rope length and ratio.
// NAME: hkVersion_SetPulley
struct hkVector4 { float x, y, z, w; };
struct hkClass;
struct hkClassEnum { int getValueOfName(const char* name, int* val) const; };  // 0xa511c0
struct hkClassMember { const hkClassEnum& getEnumType() const; };            // 0xa50050

struct hkClassMemberAccessor {
  void* m_address;
  const hkClassMember* m_member;
  hkClassMemberAccessor(void* obj, const hkClass* klass, const char* name);  // 0xbd90c0
  float& asReal(int i);                       // 0xbd9150
  short& asInt16(int i);                      // 0xbd9170
  hkVector4& asVector4(int i);                // 0xbd91b0
  const hkClassMember& getClassMember();      // 0xbd9210
};

struct hkClassAccessor {
  void* m_object;
  const hkClass* m_klass;
  __forceinline hkClassMemberAccessor member(const char* name) { return hkClassMemberAccessor(m_object, m_klass, name); }
};

extern short g_pulleyType;

// FUNCTION: 00a9adb0
static __declspec(noinline) void Pulley_WriteParams(const hkVector4& pivotA, float ropeLength, float leverage,
                                                    hkClassAccessor& acc, const hkVector4& pivotB) {
  if (g_pulleyType == -1) {
    int val;
    acc.member("type").getClassMember().getEnumType().getValueOfName("TYPE_PULLEY", &val);
    g_pulleyType = (short)val;
  }
  acc.member("type").asInt16(0) = g_pulleyType;
  acc.member("fixedPivotAinWorld").asVector4(0) = pivotA;
  acc.member("fixedPivotBinWorld").asVector4(0) = pivotB;
  acc.member("ropeLength").asReal(0) = ropeLength;
  acc.member("leverageOnBodyB").asReal(0) = leverage;
}

void Pulley_Caller(hkClassAccessor& acc, const hkVector4& a, const hkVector4& b, float r, float l) {
  __declspec(align(16)) hkVector4 t = a;
  Pulley_WriteParams(t, r, l, acc, b);
}
