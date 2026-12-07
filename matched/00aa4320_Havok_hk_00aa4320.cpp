// STATUS: MATCH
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
