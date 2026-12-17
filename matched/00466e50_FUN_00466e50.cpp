// STATUS: MATCH
struct Tbl00466e50 { char pad0[4]; int data[1]; int* At(int a, int b); };

// FUNCTION: 00466e50
int* Tbl00466e50::At(int a, int b) {
  return (int*)((char*)this + 4 * (b + a * 3));
}
