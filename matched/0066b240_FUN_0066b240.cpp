// STATUS: MATCH (unlisted_3913: same shape as 00439a80)
struct P { int a; int b; void CopyTo(P* __restrict o) const; };

// FUNCTION: 0066b240
void P::CopyTo(P* __restrict o) const { o->a = a; o->b = b; }
