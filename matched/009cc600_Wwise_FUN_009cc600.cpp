// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Obj {
  int f0;
  unsigned pad : 15;
  unsigned field : 2;
  void set(unsigned v);
};
// FUNCTION: 009cc600
void Obj::set(unsigned v) {
  field = v;
}
