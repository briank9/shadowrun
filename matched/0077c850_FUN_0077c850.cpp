// STATUS: MATCH
struct Pair2 {
  unsigned char a;
  char pad_1;
  unsigned char b;
  int Any();
};

// FUNCTION: 0077c850
int Pair2::Any() {
  if (a || b) return 1; return 0;
}
