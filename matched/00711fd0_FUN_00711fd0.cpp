// STATUS: MATCH
// DOES: [Core] Returns whether the given time is less than 1 second after the time at offset 0x140.
extern const double g_one_d_f0b028;

struct DblObj {
  char pad[0x140];
  double f140;
  __declspec(noinline) int Test(double x);
};

// FUNCTION: 00711fd0
__declspec(noinline) int DblObj::Test(double x)
{
  double d = x - f140;
  if (g_one_d_f0b028 > d) return 1;
  return 0;
}
