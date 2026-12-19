// STATUS: 96.2% (two 1-byte locals passed to Init(&a, &b); 26/26B, arg2 [esp+0x6] vs [esp+0x7])
// FUNCTION: 0x00603b30
struct Obj {
  void Init(char* a, char* b);
  Obj();
};
Obj::Obj() {
  char a, b;
  Init(&a, &b);
}
