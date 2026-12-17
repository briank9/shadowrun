// STATUS: MATCH
// unsigned max(a, b) as cdecl: returns b when a < b (unsigned compare), else a.
// FUNCTION: 0085bc50
unsigned __cdecl Util_MaxU32(unsigned a, unsigned b) { return a < b ? b : a; }
