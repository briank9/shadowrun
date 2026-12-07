// STATUS: 24.4% original keeps the shared *out=0 tail (and [ecx],0) and the in-range path stores through out before xor/inc; ours emits a separate zero store per path and mov ecx instead of reusing the out pointer
// FLAGS: /O1 /Gy
// Array_GetIndexed1Based: 1-based element read; index 0 gives 1 with *out = 0, out of range gives 0 with *out = 0.
struct Array1 {
  unsigned count;   // +0x00
  int pad_4;        // +0x04
  int* data;        // +0x08
  int GetIndexed1Based(unsigned idx, int* out);
};

// FUNCTION: 00b975f4
int Array1::GetIndexed1Based(unsigned idx, int* out) {
  int r;
  if (idx == 0) {
    r = 1;
  } else {
    if (idx <= count) {
      *out = data[idx - 1];
      return 1;
    }
    r = 0;
  }
  *out = 0;
  return r;
}
