// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Obj {
  int f0;
  unsigned pad : 17;
  unsigned field : 2;
  void set(unsigned v);
};
// FUNCTION: 009d37d0
void Obj::set(unsigned v) {
  field = v;
}
