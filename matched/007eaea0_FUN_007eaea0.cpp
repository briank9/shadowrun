// STATUS: MATCH (automatch: twin of 00489070)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to zero and returns the object.
// Writes 0 to the first dword of the object (this) and returns this in eax.
// FUNCTION: 007eaea0
struct Obj {
  Obj* Clear();
};

Obj* Obj::Clear() {
  int* p = (int*)this;
  *p = 0;
  return (Obj*)p;
}
