// STATUS: 9.3% the original inlines a rep stosd (pattern built in ebx/eax from the byte) + rep stosb tail; ours tail-jumps to memset
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

// FUNCTION: 0098af20
void Mem_FillBytesPattern(void* p, unsigned char c, unsigned int n) {
  memset(p, c, n);
}
