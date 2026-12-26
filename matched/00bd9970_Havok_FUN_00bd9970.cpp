// STATUS: MATCH (automatch: twin of 00509de0)
// DOES: [Animation] Calls hkCriticalSection::hkCriticalSection (00609a40) with the argument and returns the object.
// Havok_FUN_00bd9970: __thiscall with one int argument; forwards it to Obj_InitCriticalSection and returns this.
struct Obj {
  Obj* InitObj(int p);
};

void __stdcall Obj_InitCriticalSection(int p);

// FUNCTION: 00bd9970
Obj* Obj::InitObj(int p) {
  Obj_InitCriticalSection(p);
  return this;
}
