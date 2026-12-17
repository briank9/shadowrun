// STATUS: 73.1% original loads this (ecx) first, then the base pointer, and keeps the deref in edx; ours swaps ecx/edx. Partial.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
void __cdecl Callee_b3f820(void* a, float x, void* b);
struct ObjB1 { char pad[0x68]; unsigned short w68; };

// FUNCTION: 00b1dbd0
void __cdecl FUN_00b1dbd0(ObjB1* o, float x, char** base) {
  char* b = *(char* volatile*)base;
  char* p = b + o->w68;
  if (*p == 0) {
    *p = 1;
    char* q = (char*)o + 0xb0;
    Callee_b3f820(q + 0x40, x, q);
  }
}
