// STATUS: MATCH
struct Obj {
  int IsReadyCheck();
  void InitOnce();
  void ConditionalInit(int a, int b, int c, int d);
};

// FUNCTION: 00b9e39c
void Obj::ConditionalInit(int a, int b, int c, int d) {
  if (IsReadyCheck() != 0) {
    InitOnce();
  }
}
