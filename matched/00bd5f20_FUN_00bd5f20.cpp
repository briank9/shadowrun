// STATUS: MATCH (automatch: twin of 00489070)
// DOES: [Animation] Clears +0x00 and returns the object.
// NAME: Obj_Clear_00bd5f20
// Writes 0 to the first dword of the object (this) and returns this in eax.
// FUNCTION: 00bd5f20
struct Obj {
  Obj* Clear();
};

Obj* Obj::Clear() {
  int* p = (int*)this;
  *p = 0;
  return (Obj*)p;
}
