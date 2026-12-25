// STATUS: MATCH (unlisted batch unlisted_3543)
// NAME: Math_MinUnsigned
// DOES: [Math] Returns the smaller one of two numbers without sign.
// FUNCTION: 004547e0
unsigned FUN_004547e0(unsigned a, unsigned b) { return a > b ? b : a; }
