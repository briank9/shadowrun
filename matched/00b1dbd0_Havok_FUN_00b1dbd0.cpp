// STATUS: 94.2% eax/edx swapped in base+w68 load
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
void __cdecl Callee_b3f820(void* a, float x, void* b);
struct ObjB1 { char pad[0x68]; unsigned short w68; };
// FUNCTION: 00b1dbd0
void __cdecl FUN_00b1dbd0(ObjB1* o, float x, char** base) {
  char* p = *(char* volatile*)base + o->w68;
  if (*p == 0) {
    *p = 1;
    char* q = (char*)o + 0xb0;
    Callee_b3f820(q + 0x40, x, q);
  }
}
