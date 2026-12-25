// STATUS: MATCH
// DOES: [Containers] Takes one 4-byte entry out of an array and moves the later ones up; returns the place through the first argument.
struct It6fa { int* p; It6fa(int* q) : p(q) {} };
struct Vec6fa {
  char pad0[8];
  int* last;
  It6fa Erase(It6fa pos);
};
// FUNCTION: 006fa310
It6fa Vec6fa::Erase(It6fa pos) {
  int* e = last;
  int* d = pos.p;
  for (int* q = d + 1; q != e; ++q, ++d) *d = *q;
  last = last - 1;
  return pos;
}
