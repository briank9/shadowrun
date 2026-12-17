// STATUS: 73.9% a is loaded into ecx, original loads it into edx (ecx untouched); same register issue as 004313b0
void __stdcall Unk_4312b0(int a, void* p, int* b);
struct S4313f0 {
  void Fn(int a, int b);
};
// FUNCTION: 004313f0
void S4313f0::Fn(int a, int b) {
  Unk_4312b0(a, (void*)0xf0f8a8, &b);
}
