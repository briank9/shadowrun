// STATUS: MATCH
// DOES: [Physics] Calls hkPointerMap32_Remove (00a4d8f0) on the part at +0x28 of the object with the argument and returns its result; virtual function 07 of hkPackfileObjectUpdateTracker.
// NAME: hkPackfileObjectUpdateTracker_Call_hkPointerMap32_Remove
// Member tail call (not a thunk): forwards to the pointer multimap at +0x28 (`add ecx,0x28; jmp` 00a4d8f0, ret 4).
struct hkPointerMultiMap {
  int removeKey(void* key);
};
struct hkPackfileObjectUpdateTracker {
  virtual int removeFinish(void* oldObject);
  char pad04[0x24];
  hkPointerMultiMap m_pointers;   // 0x28
};

// FUNCTION: 00b493f0 ?removeFinish@hkPackfileObjectUpdateTracker@@UAEHPAX@Z
int hkPackfileObjectUpdateTracker::removeFinish(void* oldObject) {
  return m_pointers.removeKey(oldObject);
}
