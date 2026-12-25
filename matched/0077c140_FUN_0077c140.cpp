// STATUS: MATCH
// DOES: [Math] Returns the address of the larger one of the two floats of the object; the first one when they are equal.
struct Pair {
  float a;
  float b;
  Pair* Pick();
};
// FUNCTION: 0077c140
Pair* Pair::Pick() {
  if (a < b) return (Pair*)&b;
  return this;
}
