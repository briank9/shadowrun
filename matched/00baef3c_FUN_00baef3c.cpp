// FLAGS: /O2 /Gy /EHsc
// STATUS: 13.7% - the original compares the argument in memory before saving esi; ours saves esi first
// Stdcall: asserts the object pointer is valid (above 8), stores the clamped value (negative -> 0) into the byte at +0x11c.
extern "C" void __stdcall Assert_0bac19c(void* o, int code);
struct Obj { char pad[0x11c]; unsigned char b11c; };
// FUNCTION: 00baef3c
void __stdcall FUN_00baef3c(Obj* o, int v) {
  if ((int)o > 8) Assert_0bac19c(o, 0xf0b108);
  unsigned char b = 0;
  if (v >= 0) b = (unsigned char)v;
  o->b11c = b;
}
