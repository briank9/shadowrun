// STATUS: MATCH (returns the out pointer)
// DOES: [Containers] Moves an iterator over a linked list (next pointer at offset 0x50) on to the next entry and returns the new place.
struct T {
  char pad_0[0x50];
  int f_50;
};
struct S {
  int f_0;
  int* FUN_00683b60(int* out);
};

// FUNCTION: 00683b60
int* S::FUN_00683b60(int* out) {
  T* t = (T*)f_0;
  int v = t->f_50;
  f_0 = v;
  *out = v;
  return out;
}
