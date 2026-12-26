// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] For loading older Havok files, class hkWorldCinfo: maps the old kinds of simulation to the new ones and takes over whether frames and physics steps go together.
// NAME: hkVersion_WorldCinfo_SimulationType
// Havok versioning helper: maps old simulationType to the new enum and
// frameMarkerPsiSnap from synchronizeFrameAndPhysicsTime.
struct hkVariant { void* obj; const void* klass; };
struct hkBool { char v; operator bool() const { return v != 0; } };
struct hkClassMemberAccessor {
  void* addr; const void* member;
  hkClassMemberAccessor(hkVariant& v, const char* name);                            // 0xbd9080
  hkBool isOk() const;                                                              // 0xbd90f0
  char& asBool(int i);                                                              // 0xbd9140
  float& asReal(int i);                                                             // 0xbd9150
  char& asInt8(int i);                                                              // 0xbd9190
};

// FUNCTION: 00a997e0
void Simulation_ParseSettings(hkVariant& oldObj, hkVariant& newObj)
{
  {
    hkClassMemberAccessor newType(newObj, "simulationType");
    hkClassMemberAccessor oldType(oldObj, "simulationType");
    if (newType.isOk() && oldType.isOk()) {
      switch (oldType.asInt8(0)) {
      case 1: case 2: case 3: newType.asInt8(0) = 1; break;
      case 4: case 5: case 6: newType.asInt8(0) = 2; break;
      case 7: case 8: newType.asInt8(0) = 0; break;
      case 9: newType.asInt8(0) = 3; break;
      }
    }
  }
  hkClassMemberAccessor newSnap(newObj, "frameMarkerPsiSnap");
  hkClassMemberAccessor oldSync(oldObj, "synchronizeFrameAndPhysicsTime");
  if (oldSync.isOk() && newSnap.isOk()) {
    if (oldSync.asBool(0) == 1)
      newSnap.asReal(0) = 0.0001f;
    else
      newSnap.asReal(0) = 0.0f;
  }
}
