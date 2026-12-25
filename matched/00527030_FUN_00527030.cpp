// STATUS: MATCH
// DOES: [AI] Gives out the six floats from offset 0x44 of the 96-byte record with the given number in the table at offset 0x220.
struct Elem96 { char pad0[0x44]; float f0, f1, f2, f3, f4, f5; int tail; };
struct Owner {
  char pad0[0x220];
  Elem96* arr;
  void GetSix(float* a, float* b, float* c, float* d, float* e, float* f, int idx);
};
// FUNCTION: 00527030
void Owner::GetSix(float* a, float* b, float* c, float* d, float* e, float* f, int idx) {
  Elem96& q = arr[idx];
  *a = q.f0;
  *b = q.f1;
  *c = q.f2;
  *d = q.f3;
  *e = q.f4;
  *f = q.f5;
}
