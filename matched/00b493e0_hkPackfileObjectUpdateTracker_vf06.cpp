// STATUS: MATCH
// DOES: [Physics] Calls HashSet_Insert (00a4cc80) on the part at +0x28 of the object with the same arguments; virtual function 06 of hkPackfileObjectUpdateTracker.
// NAME: hkPackfileObjectUpdateTracker_Call_HashSet_Insert
// Member tail call (not a thunk): objectPointedBy forwards to the pointer multimap at +0x28
// (`add ecx,0x28; jmp` 00a4cc80, ret 8).
struct hkPointerMultiMap {
  void insert(void* key, void* val);
};
struct hkPackfileObjectUpdateTracker {
  virtual void objectPointedBy(void* newObject, void* fromWhere);
  char pad04[0x24];
  hkPointerMultiMap m_pointers;   // 0x28
};

// FUNCTION: 00b493e0 ?objectPointedBy@hkPackfileObjectUpdateTracker@@UAEXPAX0@Z
void hkPackfileObjectUpdateTracker::objectPointedBy(void* newObject, void* fromWhere) {
  m_pointers.insert(newObject, fromWhere);
}
