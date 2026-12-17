// STATUS: 91.7% tail/arg shape matches; the pointer arg is loaded into ecx instead of edx (register choice open)
struct PairCount { int a; int n; };
int __stdcall F48cf20(int a, int n);
int __stdcall G48ca40(PairCount* p);
// FUNCTION: 0048cf90
int __stdcall FUN_0048cf90(PairCount* p) {
  int n = p->n;
  if (n > 0) return F48cf20(p->a, n);
  return G48ca40(0);
}
