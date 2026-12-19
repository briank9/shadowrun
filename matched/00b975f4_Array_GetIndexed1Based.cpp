// FLAGS: /O1 /Gy
struct Array1 {
  unsigned count;
  int pad_4;
  int* data;
  int GetIndexed1Based(unsigned idx, int* out);
};
// FUNCTION: 00b975f4
int Array1::GetIndexed1Based(unsigned idx, int* out) {
  if (idx == 0) {
    *out = 0;
    return 1;
  }
  if (idx > count) {
    *out = 0;
    return 0;
  }
  *out = data[idx - 1];
  return 1;
}
