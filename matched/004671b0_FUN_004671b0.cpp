// STATUS: MATCH
// DOES: [Containers] Returns the address of one value of a table of 4-byte values that starts at the object; the first argument selects the row (3 values each), the second the column.
struct Tbl004671b0 { char pad0[4]; int data[1]; int* At(int a, int b); };

// FUNCTION: 004671b0
int* Tbl004671b0::At(int a, int b) {
  return (int*)((char*)this + 4 * (b + a * 3));
}
