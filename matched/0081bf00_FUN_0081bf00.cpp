// STATUS: MATCH
struct Tbl7 { int* data; int** Get(int** out, unsigned i); };
// FUNCTION: 0081bf00
int** Tbl7::Get(int** out, unsigned i) {
  *out = data + 7 * i;
  return out;
}
