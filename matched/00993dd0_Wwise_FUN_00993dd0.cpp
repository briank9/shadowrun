// STATUS: 3.3% (e-b)/28 pointer diff; original loads begin into edx before the sub (not reproduced)
struct E28_993 { char p[0x1c]; };
struct V993 {
  char p0[4];
  E28_993* b;
  E28_993* e;
  int Count();
};
// FUNCTION: 00993dd0
int V993::Count() {
  return (int)(e - b);
}
