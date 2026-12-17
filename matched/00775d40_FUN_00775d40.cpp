// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// STATUS: 0.0% (pending check)
// Search of a global array of 8-byte pairs for the key passed by pointer; true when both dwords match.
struct Pair { int a; int b; };
struct PairList { int pad; Pair* begin; Pair* end; };
extern PairList* g_pairs;
// FUNCTION: 00775d40
bool FUN_00775d40(const Pair* key) {
  PairList* l = g_pairs;
  Pair* e = l->end;
  if (l->begin == e) return false;
  int ka = key->a;
  int kb = key->b;
  Pair* p = l->begin;
  do {
    if (p->a == ka && p->b == kb) return true;
    ++p;
  } while (p != e);
  return false;
}
