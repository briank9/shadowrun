// STATUS: MATCH
// DOES: [Menus] Returns the text for the chosen match type of the second list (offset 0x90) through the first argument.
// X: 1
struct RefPtr { void* p; ~RefPtr(); };
struct Tb { int d; };
struct Fwd { char pad_0[0x90]; Tb tb; RefPtr Assign(Tb* table, int c); RefPtr Forward(int p2); };
// FUNCTION: 00745090
RefPtr Fwd::Forward(int p2) { return Assign(&tb, p2); }
