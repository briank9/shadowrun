// STATUS: MATCH
struct RefObj {
  void Class_ReleaseRefAndCleanup();
};
void Stream_ReadWStringTemp(int a, int b);

// FUNCTION: 005f5a00 ?Wrap_ReleasePairReturnFirst@@YAHHH@Z
int Wrap_ReleasePairReturnFirst(int a, int b) {
  ((RefObj*)b)->Class_ReleaseRefAndCleanup();
  Stream_ReadWStringTemp(a, b);
  return a;
}
