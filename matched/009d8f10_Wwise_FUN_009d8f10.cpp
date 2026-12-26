// STATUS: MATCH (unlisted batch unlisted_3542; register-ABI: static helper + same-file caller)
// DOES: [Audio] Returns the entry of the block table that belongs to an address in a memory pool.
// NAME: AkBlockPool_GetBlockEntry_009d8f10
struct E8 { int b[2]; };
struct S { char p0[8]; unsigned d; char p1[4]; unsigned base; char p2[4]; E8* arr; };

// FUNCTION: 009d8f10
static __declspec(noinline) E8* Pick(S* self, unsigned a) { return &self->arr[(a - self->base) / self->d]; }

E8* Pick2(S* s, unsigned a) { return Pick(s, a); }
