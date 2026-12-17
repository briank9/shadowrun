// STATUS: MATCH
// FUNCTION: 008b2cb0
struct Pair {
  int x;
  int y;
  void Set(int a, int b);
};

void Pair::Set(int a, int b) {
  y = a;
  x = b;
}
