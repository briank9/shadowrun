// STATUS: MATCH
struct TreeIt { void IncrementIterator(); };
struct Wrap { char pad_0[4]; TreeIt it; Wrap* Thunk(); };
// FUNCTION: 004b6e30
Wrap* Wrap::Thunk() { it.IncrementIterator(); return this; }
