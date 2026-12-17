// STATUS: MATCH (batch unlisted_*: forwards x and -1 to member at +0xc)
struct Sub { void Destroy(int a, int b); };
struct Owner2 { char pad_0[0xc]; Sub sub; void Go(int x); };

// FUNCTION: 00b49470
void Owner2::Go(int x) { sub.Destroy(x, -1); }
