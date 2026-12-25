// STATUS: MATCH
// DOES: [Network] Creates a 64-bit number and fills it with a random value when the argument is true; else leaves it as it is.
struct Y62 { void Callee0(); Y62* Flush(bool f); };
// FUNCTION: 0062fc90
Y62* Y62::Flush(bool f) { if (f) Callee0(); return this; }
