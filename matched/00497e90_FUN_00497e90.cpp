// STATUS: MATCH (from scratch: stdcall, (a + b - 1) / 327680 unsigned, magic multiply)
// DOES: [Files] Returns the number of the 320 KB part in which a range ends.
// FUNCTION: 00497e90
unsigned __stdcall F_00497e90(unsigned a, unsigned b) { return (a + b - 1) / 327680u; }
