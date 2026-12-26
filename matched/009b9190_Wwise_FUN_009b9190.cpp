// STATUS: MATCH (automatch: twin of 00489070)
// DOES: [Audio] Clears +0x00 and returns the object.
// NAME: Wwise_Obj_Clear_009b9190
// Writes 0 to the first dword of the object (this) and returns this in eax.
// FUNCTION: 009b9190
struct Obj {
  Obj* Clear();
};

Obj* Obj::Clear() {
  int* p = (int*)this;
  *p = 0;
  return (Obj*)p;
}
