// STATUS: MATCH
// DOES: [Containers] Returns the place the given number of 40-byte entries behind an iterator.
// thiscall (this->base is the first member): *out = base + index*40.
struct Arr40_005f2de0 {
  char* base;
  void Elem(void** out, int index);
};

// FUNCTION: 005f2de0
void Arr40_005f2de0::Elem(void** out, int index) { *out = base + index * 40; }
