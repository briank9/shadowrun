// FLAGS: /O1 /Gy
// STATUS: MATCH
int __stdcall FUN_00b81355(long a, long b);

// FUNCTION: 00b73d08
int __stdcall FUN_00b73d08(long a1, long a2, long a3) {
  return FUN_00b81355(a2, a3 + 4);
}
