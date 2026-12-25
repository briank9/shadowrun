// STATUS: MATCH
// DOES: [Menus] Sets the 32-bit value at offset 4 of the given record to 0x10, sets the bytes at offsets 8 and 9 of the given record to 1 and sets the byte at offset 0xa of the given record to zero.
// Config_InitDefaults: sets the size field to 0x10 and two flags to 1, one to 0 (cdecl, pointer on the stack).
struct Config {
  char pad_0[0x4];
  int size;
  unsigned char flag8;
  unsigned char flag9;
  unsigned char flagA;
};

// FUNCTION: 0074a310
void __cdecl Config_InitDefaults(Config* c) {
  unsigned char one = 1;
  c->size = 0x10;
  c->flag8 = one;
  c->flag9 = one;
  c->flagA = 0;
}
