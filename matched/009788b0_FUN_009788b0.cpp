// STATUS: MATCH
struct P { int pad; float a; float b; bool Ge(); };
// FUNCTION: 009788b0
bool P::Ge() { if (a >= b) return true; return false; }
