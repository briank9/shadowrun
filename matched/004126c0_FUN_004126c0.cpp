// STATUS: MATCH
// DOES: [Core] Sets the start values of a record: the numbers 3, 10, 10, 6 and 6 and zero for the byte at offset 0x19d94.
// Cfg_Init: sets kind/a/b/c/d defaults and clears the flag at +0x19d94, returns this.
// The a..d stores go through reference locals, which keeps the original's store order.
struct Cfg {
  int kind;
  int a;
  int b;
  int c;
  int d;
  char pad_14[0x19d94 - 0x14];
  unsigned char flag;
  Cfg* Init();
};

// FUNCTION: 004126c0
Cfg* Cfg::Init() {
  kind = 3;
  { int& q = a; q = 10; }
  { int& q = b; q = 10; }
  { int& q = c; q = 6; }
  { int& q = d; q = 6; }
  flag = 0;
  return this;
}
