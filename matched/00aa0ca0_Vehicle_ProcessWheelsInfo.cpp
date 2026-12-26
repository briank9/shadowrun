// STATUS: MATCH
// DOES: [Reflection] For loading older Havok files, class hkVehicleInstance: changes the data of all wheels.
// NAME: hkVersion_VehicleInstance_Wheels
// Havok versioning helper (hkpVehicleInstance wheelsInfo): clear new contactBody pointers.
struct hkClass { int getObjectSize() const; };                                       // 0xa4c5a0
struct hkVariant { void* m_object; const hkClass* m_class; };
struct hkBool { char v; operator bool() const { return v != 0; } };
struct hkClassMemberAccessor {
  struct SimpleArray { void* data; int size; };
  struct Object { void* m_address; const hkClass* m_class; const hkClass& getClass() const { return *m_class; } };
  void* addr; const void* member;
  hkClassMemberAccessor(hkVariant& v, const char* name);                            // 0xbd9080
  hkBool isOk() const;                                                              // 0xbd90f0
  void*& asPointer(int i = 0);                                                      // 0xbd9120
  SimpleArray& asSimpleArray(int i = 0);                                            // 0xbd91f0
  Object object();                                                       // 0xbd92a0
};
struct hkObjectUpdateTracker;

// FUNCTION: 00aa0ca0
void Vehicle_ProcessWheelsInfo(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker&)
{
  hkClassMemberAccessor oldWheels(oldObj, "wheelsInfo");
  hkClassMemberAccessor newWheels(newObj, "wheelsInfo");
  hkClassMemberAccessor::SimpleArray& oldArray = oldWheels.asSimpleArray();
  hkClassMemberAccessor::SimpleArray& newArray = newWheels.asSimpleArray();
  hkVariant oldVar = { 0, &oldWheels.object().getClass() };
  hkVariant newVar = { 0, &newWheels.object().getClass() };
  int oldSize = oldVar.m_class->getObjectSize();
  int newSize = newVar.m_class->getObjectSize();
  for (int i = 0; i < oldArray.size; ++i) {
    newVar.m_object = static_cast<char*>(newArray.data) + i * newSize;
    hkClassMemberAccessor contactBody(newVar, "contactBody");
    if (contactBody.isOk()) {
      contactBody.asPointer() = 0;
    }
  }
}
