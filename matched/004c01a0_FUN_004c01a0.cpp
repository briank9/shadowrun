// STATUS: MATCH
// DOES: [Math] Unpacks a vector of four half-size floats into four floats.
void Callee_004be950(void* a, void* b);

struct Obj_004c01a0 {
  void* Pass(void* a);
};

// FUNCTION: 004c01a0
void* Obj_004c01a0::Pass(void* a) {
  Callee_004be950(a, this);
  return a;
}
