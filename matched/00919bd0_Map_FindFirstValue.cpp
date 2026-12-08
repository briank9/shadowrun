// STATUS: 71.7% the original falls through to the value block on the second test; remaining layout/register diff in the final load
struct Pairs {
  int a;
  int b;
  int c;
};
struct Sub {
  Pairs* LowerBound(Pairs* out, const char* key);
};
struct MapObj {
  char pad_0[0x138];
  Sub sub;
  int FindFirstValue(char key);
};

// FUNCTION: 00919bd0
int MapObj::FindFirstValue(char key) {
  Pairs local;
  Pairs* p = sub.LowerBound(&local, &key);
  int a = p->a;
  if (a == 0)
    return 0;
  if (p->b == *(int*)(a + 4))
    return 0;
  int* q = *(int**)(*(int*)(p->b + 0x10) + 8);
  return *q;
}
