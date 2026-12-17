// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Acc56 {
  char pad[0xe0];
  int a0;
  int a4;
  int cnt;
  void Add(int x, int y);
};
// FUNCTION: 00ba2a56
void Acc56::Add(int x, int y) {
  a0 += x;
  a4 += y;
  cnt++;
}
