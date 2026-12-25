// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 28-byte entries, whose pointer is the first value of the object through the address in the first argument.
struct Tbl7 { int* data; int** Get(int** out, unsigned i); };
// FUNCTION: 0081bf00
int** Tbl7::Get(int** out, unsigned i) {
  *out = data + 7 * i;
  return out;
}
