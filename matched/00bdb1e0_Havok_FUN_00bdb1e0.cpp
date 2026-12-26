// STATUS: MATCH
// DOES: [Containers] Takes a text out of a search table; returns 0 when it was there, else 1.
// NAME: hkStringMap_Remove
struct Q1e {
  int d0;
  int d4;
  int lim8;
  __declspec(noinline) int Get(int a);
  __declspec(noinline) void Put(int r);
  __declspec(noinline) int Fn(int a);
};

// FUNCTION: 00bdb1e0
__declspec(noinline) int Q1e::Fn(int a)
{
  int r = Get(a);
  if (r <= lim8) {
    Put(r);
    return 0;
  }
  return 1;
}
