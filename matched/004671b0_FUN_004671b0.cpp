// STATUS: MATCH
struct Tbl004671b0 { char pad0[4]; int data[1]; int* At(int a, int b); };

// FUNCTION: 004671b0
int* Tbl004671b0::At(int a, int b) {
  return (int*)((char*)this + 4 * (b + a * 3));
}
