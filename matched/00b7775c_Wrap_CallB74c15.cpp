// STATUS: MATCH
// DOES: [UI] Calls Obj_ResetDefaults (00b74c15) on the part at +0x04 of the object and returns the object.
struct TreeIt { void IncrementIterator(); };
struct Wrap { char pad_0[4]; TreeIt it; Wrap* Thunk(); };
// FUNCTION: 00b7775c
Wrap* Wrap::Thunk() { it.IncrementIterator(); return this; }
