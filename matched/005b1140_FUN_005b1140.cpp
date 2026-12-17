// STATUS: MATCH
struct E16 { float a; float b; float c; int d; };
// FUNCTION: 005b1140
void FUN_005b1140(E16* p, E16* end, const E16* src) {
  for (; p != end; p = p + 1) {
    p->a = src->a;
    p->b = src->b;
    p->c = src->c;
    p->d = src->d;
  }
}
