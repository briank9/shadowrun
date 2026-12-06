// STATUS: MATCH
// Writes 0 to the first dword of the object (this) and returns this in eax.
// FUNCTION: 00489070
struct Obj {
  Obj* Clear();
};

Obj* Obj::Clear() {
  int* p = (int*)this;
  *p = 0;
  return (Obj*)p;
}
