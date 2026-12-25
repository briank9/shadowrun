// STATUS: MATCH
// DOES: [Core] Copies 8 bytes from the given record to the object and returns the object.
struct FI {
  float f;
  int i;
  FI& operator=(const FI& o);
};

// FUNCTION: 007ebf10
FI& FI::operator=(const FI& o) {
  f = o.f;
  i = o.i;
  return *this;
}
