// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Obj {
  int f0;
  unsigned pad : 10;
  unsigned field : 5;
  void set(unsigned v);
};
// FUNCTION: 009d37b0
void Obj::set(unsigned v) {
  field = v;
}
