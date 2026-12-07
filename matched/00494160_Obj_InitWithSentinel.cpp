// STATUS: MATCH
// FUNCTION: 00494160
struct Obj {
  int a;
  int z[7];
  int tail;
  Obj& Init(int v);
};
Obj& Obj::Init(int v) {
  z[0] = 0; z[1] = 0; z[2] = 0; z[3] = 0; z[4] = 0; z[5] = 0; z[6] = 0;
  a = v;
  tail = -1;
  return *this;
}
