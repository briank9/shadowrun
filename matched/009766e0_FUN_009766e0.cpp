// STATUS: MATCH
struct Ctx9 {
  char pad_0[4];
  int a;
  int b;
  int Get();
};
int __stdcall Pool9(int a, int b, int* out);

// FUNCTION: 009766e0
int Ctx9::Get() {
  int r;
  Pool9(a, b, &r);
  return r;
}
