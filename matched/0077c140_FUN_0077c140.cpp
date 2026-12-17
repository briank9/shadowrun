// STATUS: MATCH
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
