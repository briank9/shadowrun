// STATUS: MATCH
// DOES: [Containers] Adds a 32-bit value to a ring buffer and marks it as not empty.
struct Ring63 {
  unsigned cap;
  unsigned char flag;
  char pad_5[3];
  unsigned idx;
  char pad_c[4];
  int* data;
  void Push(const int* v);
};
// FUNCTION: 0063dc40
void Ring63::Push(const int* v) {
  data[idx] = *v;
  idx = (idx + 1) % cap;
  flag = 0;
}
