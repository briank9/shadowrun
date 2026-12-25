// STATUS: MATCH (x?x:x on the second loaded pointer)
// DOES: [Core] Compares two objects by the value at offset 8, without sign, for sorting: returns -1 when the first one is less, 1 when it is larger, else 0.
// FLAGS: /O2 /Gy /EHsc
struct Inner { char p[8]; unsigned v; };
// FUNCTION: 009459f0
int F_9459f0(Inner** a, Inner** b) { Inner* pa = *a; Inner* pb = *b; pb = pb ? pb : pb; unsigned x = pa->v; unsigned y = pb->v; if (y > x) return -1; return (y < x) ? 1 : 0; }
