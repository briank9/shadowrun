// STATUS: MATCH
// DOES: [Network] Returns whether a record about a player has the same five values as the given ones.
struct Hnd { int pad; int Resolve(); };
struct Big { int d[18]; };
struct Obj {
  char pad_0[0x50];
  int f50;
  int f54;
  Hnd h58;
  char f5c;
  char f5d;
  int Match(Big big, int a, int b, int c, char d, char e);
};
// FUNCTION: 008dbef0
int Obj::Match(Big big, int a, int b, int c, char d, char e) {
  if (f50 == a && f54 == b && c == h58.Resolve() && f5c == d && f5d == e) return 1;
  return 0;
}