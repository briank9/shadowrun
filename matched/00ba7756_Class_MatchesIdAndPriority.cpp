// STATUS: MATCH
// FLAGS: /O1 /Gy
int __stdcall Xui_CompareTupleKey_00b7f225(unsigned a, unsigned b);

struct MatchRec {
  unsigned key;
  float f;
  int prio;
  int Matches(unsigned p1, float p2, int p3);
};

// FUNCTION: 00ba7756
int MatchRec::Matches(unsigned p1, float p2, int p3) {
  int a = (int)f;
  int b = (int)p2;
  if (b == a) {
    if (Xui_CompareTupleKey_00b7f225(p1, key) == 0) {
      if (p3 == prio) {
        return 1;
      }
    }
  }
  return 0;
}
