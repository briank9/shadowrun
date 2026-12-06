// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00bb0896
extern "C" void* memcpy(void* dst, const void* src, unsigned int n);

void __stdcall w_memcpy(int unused, void* dst, const void* src, unsigned int n) {
  memcpy(dst, src, n);
}
