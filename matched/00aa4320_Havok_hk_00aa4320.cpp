// STATUS: MATCH
// DOES: [Physics] Sets +0x00 of the object to 70 and returns the object; used by hkpMultiThreadedSimulation::hkpMultiThreadedSimulation (Havok 5.1 name).
// NAME: Havok_Obj_Init_00aa4320
// Writes 0x46 to the first dword of the object (this) and returns this in eax.
// FUNCTION: 00aa4320
struct Obj {
  Obj* Clear();
};

Obj* Obj::Clear() {
  int* p = (int*)this;
  *p = 0x46;
  return (Obj*)p;
}
