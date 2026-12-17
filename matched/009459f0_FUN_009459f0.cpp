// STATUS: 67.7% load order/compare form differs (orig: cmp ecx,eax then jbe); pointer copies tried
// FLAGS: /O2 /Gy /EHsc
struct Inner { char p[8]; unsigned v; };
// FUNCTION: 009459f0
int F_9459f0(Inner** a, Inner** b) { Inner* pa = *a; Inner* pb = *b; unsigned x = pa->v; unsigned y = pb->v; if (y > x) return -1; return (y < x) ? 1 : 0; }
