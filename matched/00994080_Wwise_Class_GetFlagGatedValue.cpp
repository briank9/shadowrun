// STATUS: 24%
// COMPILER: 1310
// FLAGS: /O1 /Gy
struct Sub {
  int a, b, c;
  float Get(int x);
};
struct Obj {
  char pad[0x31];
  bool flags[3][2];
  char pad2;
  Sub subs[3][2];
  float GetVal(int a, int b, int c);
};
// FUNCTION: 00994080
float Obj::GetVal(int a, int b, int c) {
  if (flags[a][b])
    return subs[a][b].Get(c);
  return 1.0f;
}
