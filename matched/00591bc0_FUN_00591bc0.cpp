// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Cur { int p; int n; Cur* Step(); };
Cur* Cur::Step() {
  if (n != 0) n = n - 1;
  else { p -= 4; n = 31; }
  return this;
}
// FUNCTION: 00591bc0
