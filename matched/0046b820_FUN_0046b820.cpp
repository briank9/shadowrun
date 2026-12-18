// STATUS: 83.3% static __int64 getter: ours returns high half in edx, original in ecx (custom LTCG return?)
// FUNCTION: 0046b820
struct S { __int64 v; };
static __declspec(noinline) __int64 Get(S* s) { return s->v; }
__int64 Caller1(S* x, S* y) { return Get(x) + Get(y); }
