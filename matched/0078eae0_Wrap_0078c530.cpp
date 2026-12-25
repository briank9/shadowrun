// STATUS: MATCH
// DOES: [Containers] Moves the iterator at offset 4 of the object to the next entry of a sorted tree and returns the object.
struct TreeIt { void IncrementIterator(); };
struct Wrap { char pad_0[4]; TreeIt it; Wrap* Thunk(); };
// FUNCTION: 0078eae0
Wrap* Wrap::Thunk() { it.IncrementIterator(); return this; }
