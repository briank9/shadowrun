// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Image] Copies the fourth argument bytes from the third argument to the second argument; used by png_read_row.
// FUNCTION: 00bb0896
extern "C" void* memcpy(void* dst, const void* src, unsigned int n);

void __stdcall w_memcpy(int unused, void* dst, const void* src, unsigned int n) {
  memcpy(dst, src, n);
}
