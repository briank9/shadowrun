// STATUS: MATCH
// DOES: [Physics] Copies the radius of a triangle shape to the member triangleRadius of the new object.
// FLAGS: /O2 /Gy
struct hkVariant { void* obj; const void* klass; };
struct hkBool { char v; operator bool() const { return v != 0; } };
struct hkClassMemberAccessor {
  void* addr; const void* member;
  hkClassMemberAccessor(hkVariant& v, const char* name);     // 0xbd9080
  hkBool isOk() const;                                       // 0xbd90f0
  float& asReal(int i);                                      // 0xbd9150
};
// FUNCTION: 00a96f10
void CopyMember(hkVariant& oldObj, hkVariant& newObj)
{
    hkClassMemberAccessor a(newObj, "radius");
    hkClassMemberAccessor b(newObj, "triangleRadius");
    if (b.isOk() && a.isOk()) {
        b.asReal(0) = a.asReal(0);
    }
}
