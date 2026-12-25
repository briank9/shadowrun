// STATUS: MATCH (unlisted_3913: cdecl unsigned pointer min, returns a or b)
// DOES: [Math] Returns the address of the smaller one of two numbers without sign; the second one when they are equal.
// FUNCTION: 0066a780
unsigned* Min_66a780(unsigned* a, unsigned* b) { return *a < *b ? a : b; }
