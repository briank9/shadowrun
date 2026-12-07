// STATUS: MATCH
struct TreeIt { void IncrementIterator(); };
struct Wrap { char pad_0[4]; TreeIt it; Wrap* Thunk(); };
// FUNCTION: 0057c100
Wrap* Wrap::Thunk() { it.IncrementIterator(); return this; }
