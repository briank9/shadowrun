// STATUS: 73.9% a is loaded into ecx, original loads it into edx (ecx untouched); same register issue as 004313b0
void __stdcall Unk_431240(int a, void* p, int* b);
struct S4313d0 {
  void Fn(int a, int b);
};
// FUNCTION: 004313d0
void S4313d0::Fn(int a, int b) {
  Unk_431240(a, (void*)0xf0f894, &b);
}
