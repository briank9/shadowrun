// STATUS: MATCH (cl 13.10 /O2 /Oi inlines a variable-size memset as rep stosd + rep stosb; int fill param)
// DOES: [Memory] Fills memory with one byte value.
// COMPILER: 1310
// FLAGS: /O2 /Oi
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

// FUNCTION: 0098af20
void Mem_FillBytesPattern(void* p, int c, unsigned int n) {
  memset(p, c, n);
}
