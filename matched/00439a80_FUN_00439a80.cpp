// STATUS: MATCH (unlisted_3897: 8-byte pair copy-out; restrict on the destination)
// DOES: [Shared] Copies 8 bytes from the object to the given record.
struct P { int a; int b; void CopyTo(P* __restrict o) const; };

// FUNCTION: 00439a80
void P::CopyTo(P* __restrict o) const { o->a = a; o->b = b; }
