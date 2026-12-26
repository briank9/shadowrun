// STATUS: MATCH (automatch: twin of 00489070)
// DOES: [Debug] Clears +0x00 and returns the object.
// NAME: Havok_Obj_Clear_00a4ae70
// Writes 0 to the first dword of the object (this) and returns this in eax.
// FUNCTION: 00a4ae70
struct Obj {
  Obj* Clear();
};

Obj* Obj::Clear() {
  int* p = (int*)this;
  *p = 0;
  return (Obj*)p;
}
