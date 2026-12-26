// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Image] Hands out the palette of a PNG picture and its size when it has one.
// NAME: png_get_PLTE
struct Src_bacdba { char pad[8]; unsigned char flags; char pad9[7]; unsigned f10; unsigned short f14; };

// FUNCTION: 00bacdba
int __stdcall FUN_00bacdba(void* a, Src_bacdba* x, unsigned* y, unsigned* z) {
  int r;
  if (a != 0 && x != 0 && (x->flags & 8) != 0 && y != 0) {
    *y = x->f10;
    *z = x->f14;
    r = 8;
  } else {
    r = 0;
  }
  return r;
}
