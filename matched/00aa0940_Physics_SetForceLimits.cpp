// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] For loading older Havok files, class hkPositionConstraintMotor: the old largest force also gives the smallest one, with the opposite sign.
// NAME: hkVersion_PositionMotor_Forces
// Havok versioning helper: new minForce = -old maxForce, new maxForce = old maxForce.
struct hkVariant { void* obj; const void* klass; };
struct hkBool { char v; operator bool() const { return v != 0; } };
struct hkClassMemberAccessor {
  void* addr; const void* member;
  hkClassMemberAccessor(hkVariant& v, const char* name);                            // 0xbd9080
  hkBool isOk() const;                                                              // 0xbd90f0
  float& asReal(int i);                                                             // 0xbd9150
};

// FUNCTION: 00aa0940
void Physics_SetForceLimits(hkVariant& oldObj, hkVariant& newObj)
{
  hkClassMemberAccessor newMin(newObj, "minForce");
  hkClassMemberAccessor newMax(newObj, "maxForce");
  hkClassMemberAccessor oldMax(oldObj, "maxForce");
  if (newMin.isOk() && newMax.isOk() && oldMax.isOk()) {
    newMin.asReal(0) = -oldMax.asReal(0);
    newMax.asReal(0) = oldMax.asReal(0);
  }
}
