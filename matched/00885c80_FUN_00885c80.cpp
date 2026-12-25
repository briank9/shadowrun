// STATUS: MATCH
// DOES: [Data] Calls the function 0xa3c06c for one value and returns the object.
void __stdcall Callee_a3c06c(void* self, int* p, int n);

struct Obj885c80 {
  void* Fn(int a);
};

// FUNCTION: 00885c80
void* Obj885c80::Fn(int a) {
  Callee_a3c06c(this, &a, 1);
  return this;
}
