// STATUS: MATCH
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
