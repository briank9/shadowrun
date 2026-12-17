// STATUS: MATCH
// FLAGS: /O1 /Gy
struct S97621 { int f0; int f4; int f8; S97621* Set(int v); };

// FUNCTION: 00b97621
S97621* S97621::Set(int v) {
  f0 = 0;
  f8 = 0;
  f4 = v;
  return this;
}
