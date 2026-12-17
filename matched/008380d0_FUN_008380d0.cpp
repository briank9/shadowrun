// STATUS: MATCH
// FUNCTION: 008380d0
struct R380 { int pad0; int first; int pad8; int last; int Count3() const; };
int R380::Count3() const { int f = first; if (f == 0) return f; return (last - f) / 12; }
