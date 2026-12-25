// STATUS: MATCH
// DOES: [Effects] Stores the given value at offset 0 of the object, sets the byte at offset 4 of the object to 1 and returns the object.
struct S {
  float f;
  char flag;
  S& Set(float v);
};
// FUNCTION: 004da170
S& S::Set(float v) { f = v; flag = 1; return *this; }
