// STATUS: MATCH
// DOES: [AI] Asks the grid cell with the given number a question; cells of kind 1, 3 and 4 are in the second list, all others in the first.
struct Q { int type; int idx; };
struct Elem { char d[0x40]; bool F(Q* q); };
struct Ent { Elem* p; int x; };
struct Obj {
  char pad_0[0x30];
  Ent tbl[2];
  __forceinline Elem* At(int k, int i) { return tbl[k].p + i; }
  bool Go(Q* q);
};
// FUNCTION: 00595390
bool Obj::Go(Q* q) {
  int i = q->idx;
  int t = q->type;
  int k;
  if (t == 1 || t == 4 || t == 3) k = 1; else k = 0;
  return At(k, i)->F(q);
}
