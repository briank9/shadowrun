// STATUS: MATCH
// DOES: [Math] Returns the address of the smaller one of the two floats of the object; of the second one when they are equal.
struct Span2 { float a; float b; float* Pick(); };
// FUNCTION: 0090bb60
float* Span2::Pick() {
  return (a < b) ? &a : &b;
}
