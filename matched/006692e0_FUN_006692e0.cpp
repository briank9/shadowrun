// STATUS: MATCH
// DOES: [Network] Creates an empty message piece with an unset packet number.
struct Hd6 {
  char pad[0x2c];
  unsigned char b2c;
  int f30;
  unsigned int f34;
  int f38;
  __declspec(noinline) void Set2(int a, int b);
  __declspec(noinline) Hd6& Make();
};

// FUNCTION: 006692e0
__declspec(noinline) Hd6& Hd6::Make()
{
  Set2(0, 0);
  b2c = 1;
  f30 = 0;
  f34 = 0x80000000;
  f38 = 0;
  return *this;
}
