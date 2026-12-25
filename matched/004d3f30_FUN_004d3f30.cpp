// STATUS: MATCH
// DOES: [Math] Returns the smaller one of two numbers without sign.
// FUNCTION: 004d3f30
unsigned int MinU(unsigned int a, unsigned int b) {
  return a <= b ? a : b;
}
