// STATUS: MATCH
// DOES: [Animation] Returns whether a change over time has ended: the time at offset 4 is not less than the one at offset 8.
struct P { int pad; float a; float b; bool Ge(); };
// FUNCTION: 009788b0
bool P::Ge() { if (a >= b) return true; return false; }
