// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct S12 { int a, b, c; };
struct Vec {
  int f0;
  S12* first;
  S12* last;
  int size() const;
};
// FUNCTION: 009cb170
int Vec::size() const {
  return (int)(last - first);
}
