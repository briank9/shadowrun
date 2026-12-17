// STATUS: MATCH (x?x:x on the second loaded pointer)
// FLAGS: /O2 /Gy /EHsc
struct Inner { char p[8]; unsigned v; };
// FUNCTION: 009459f0
int F_9459f0(Inner** a, Inner** b) { Inner* pa = *a; Inner* pb = *b; pb = pb ? pb : pb; unsigned x = pa->v; unsigned y = pb->v; if (y > x) return -1; return (y < x) ? 1 : 0; }
