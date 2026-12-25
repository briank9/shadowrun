// STATUS: MATCH
// DOES: [Network] Returns whether two network identifiers with a 32-bit number (offset 0x44) are the same.
// Obj_CompareField44
struct Obj44 {
  char pad_0[0x44];
  int f44;
  bool CompareField44(Obj44* p);
};

// FUNCTION: 0063ea40
bool Obj44::CompareField44(Obj44* p) {
  int* q = p ? &p->f44 : 0;
  return f44 == *q;
}
