// STATUS: 50.0% FUN_00683b60: value comes out in eax (original: edx) and out ptr loaded into ecx; ordering, barrier and pointer-typed field variants all stay 50
struct T {
  char pad_0[0x50];
  int f_50;
};
struct S {
  int f_0;
  void FUN_00683b60(int* out);
};

// FUNCTION: 00683b60
void S::FUN_00683b60(int* out) {
  T* t = (T*)f_0;
  int v = t->f_50;
  f_0 = v;
  *out = v;
}
