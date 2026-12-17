// STATUS: MATCH
struct S {
  float f;
  char flag;
  S& Set(float v);
};
// FUNCTION: 004da170
S& S::Set(float v) { f = v; flag = 1; return *this; }
