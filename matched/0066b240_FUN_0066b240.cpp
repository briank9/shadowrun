// STATUS: MATCH (unlisted_3913: same shape as 00439a80)
// DOES: [Shared] Copies 8 bytes from the object to the given record.
struct P { int a; int b; void CopyTo(P* __restrict o) const; };

// FUNCTION: 0066b240
void P::CopyTo(P* __restrict o) const { o->a = a; o->b = b; }
