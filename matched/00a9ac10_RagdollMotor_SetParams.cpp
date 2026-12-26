// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Fills the constraint atom for the three motors of a ragdoll joint.
// NAME: hkVersion_SetRagdollMotor
struct hkClass;
struct hkQsTransform { float t[4]; float r[4]; float s[4]; };
struct hkConstraintMotor;
struct hkClassEnum { int getValueOfName(const char* name, int* val) const; };  // 0xa511c0
struct hkClassMember { const hkClassEnum& getEnumType() const; };            // 0xa50050

struct hkClassMemberAccessor {
  void* m_address;
  const hkClassMember* m_member;
  hkClassMemberAccessor(void* obj, const hkClass* klass, const char* name);  // 0xbd90c0
  void*& asPointer(int i);                    // 0xbd9120
  bool& asBool(int i);                        // 0xbd9140
  short& asInt16(int i);                      // 0xbd9170
  hkQsTransform& asTransform(int i);          // 0xbd91c0
  const hkClassMember& getClassMember();      // 0xbd9210
};

struct hkClassAccessor {
  void* m_object;
  const hkClass* m_klass;
  __forceinline hkClassMemberAccessor member(const char* name) { return hkClassMemberAccessor(m_object, m_klass, name); }
};

extern short g_ragdollMotorType;

// FUNCTION: 00a9ac10
void RagdollMotor_SetParams(hkClassAccessor& acc, bool isEnabled, short initOff, short prevOff,
                            const hkQsTransform& frame, hkConstraintMotor** motors) {
  if (g_ragdollMotorType == -1) {
    int val;
    acc.member("type").getClassMember().getEnumType().getValueOfName("TYPE_RAGDOLL_MOTOR", &val);
    g_ragdollMotorType = (short)val;
  }
  acc.member("type").asInt16(0) = g_ragdollMotorType;
  acc.member("isEnabled").asBool(0) = isEnabled;
  acc.member("initializedOffset").asInt16(0) = initOff;
  acc.member("previousTargetAnglesOffset").asInt16(0) = prevOff;
  acc.member("targetFrameAinB").asTransform(0) = frame;
  acc.member("motors").asPointer(0) = motors[0];
  acc.member("motors").asPointer(1) = motors[1];
  acc.member("motors").asPointer(2) = motors[2];
}
