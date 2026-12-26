// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] For loading older Havok files, class hkRagdollInstance: takes the lists of bodies and constraints out of the old physics system.
// NAME: hkVersion_RagdollInstance_System
// Havok versioning helper: moves the old physicsSystem's rigidBodies/constraints arrays into the new object.
struct hkVariant { void* obj; const void* klass; };
struct hkBool { char v; operator bool() const { return v != 0; } };
struct hkClassMember { const void* getStructClass() const; };                     // 0xa50040
struct SimpleArray { void* data; int size; };
struct hkClassMemberAccessor {
  void* addr; const hkClassMember* member;
  hkClassMemberAccessor(hkVariant& v, const char* name);                            // 0xbd9080
  hkClassMemberAccessor(void* obj, const void* klass, const char* name);           // 0xbd90c0
  hkBool isOk() const;                                                              // 0xbd90f0
  SimpleArray& asSimpleArray(int i);                                                // 0xbd91f0
  const hkClassMember& getClassMember() const;                                     // 0xbd9210
};

// FUNCTION: 00aa0fa0
void Physics_SerializeSystemNodes(hkVariant& oldObj, hkVariant& newObj)
{
  hkClassMemberAccessor sys(oldObj, "physicsSystem");
  hkClassMemberAccessor newBodies(newObj, "rigidBodies");
  hkClassMemberAccessor newConstraints(newObj, "constraints");
  if (sys.isOk() && newBodies.isOk() && newConstraints.isOk()) {
    const void* sysClass = sys.getClassMember().getStructClass();
    hkClassMemberAccessor oldBodies(oldObj.obj, sysClass, "rigidBodies");
    hkClassMemberAccessor oldConstraints(oldObj.obj, sysClass, "constraints");
    newBodies.asSimpleArray(0) = oldBodies.asSimpleArray(0);
    newConstraints.asSimpleArray(0) = oldConstraints.asSimpleArray(0);
  }
}
