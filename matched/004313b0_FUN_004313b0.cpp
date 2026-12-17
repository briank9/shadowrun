// STATUS: 73.9% a is loaded into ecx, original loads it into edx (ecx untouched); tried arg types, Tn, temps, pointer temps: no change
void __stdcall Unk_4311e0(int a, void* p, int* b);
struct S4313b0 {
  void Fn(int a, int b);
};
// FUNCTION: 004313b0
void S4313b0::Fn(int a, int b) {
  Unk_4311e0(a, (void*)0xf0f884, &b);
}
