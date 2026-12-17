// STATUS: MATCH
struct Y62 { void Callee0(); Y62* Flush(bool f); };
// FUNCTION: 0062fc90
Y62* Y62::Flush(bool f) { if (f) Callee0(); return this; }
