// STATUS: MATCH (unlisted_3919: bool flag toggle, returns new value)
// DOES: [Core] Switches the flag at offset 0x178 over and returns the new value.
struct S { char pad_0[0x178]; bool f; bool Flip(); };

// FUNCTION: 007516c0
bool S::Flip() { f = (f == 0); return f; }
