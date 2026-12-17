// STATUS: MATCH
struct Span2 { float a; float b; float* Pick(); };
// FUNCTION: 0090bb60
float* Span2::Pick() {
  return (a < b) ? &a : &b;
}
