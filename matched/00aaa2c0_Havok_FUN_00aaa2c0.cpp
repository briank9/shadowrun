// STATUS: MATCH
// FUNCTION: 00aaa2c0
struct Ring5012 { int* data; unsigned short n; void Fn(int idx); };
void Ring5012::Fn(int idx) {
  data[idx] = data[--n];
}
