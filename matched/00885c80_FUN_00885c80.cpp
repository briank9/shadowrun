// STATUS: MATCH
void __stdcall Callee_a3c06c(void* self, int* p, int n);

struct Obj885c80 {
  void* Fn(int a);
};

// FUNCTION: 00885c80
void* Obj885c80::Fn(int a) {
  Callee_a3c06c(this, &a, 1);
  return this;
}
