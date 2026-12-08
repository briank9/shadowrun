// STATUS: 22.8% original keeps a dead copy loop (cmp edx,edx survives); ours folds it away
struct VecB { int pad_0; int* first; int* end; };
extern VecB* DAT_019541b8;
// FUNCTION: 0x00779340
void Vec_SyncEndFromBegin(void) {
  VecB* g = DAT_019541b8;
  int* l = g->end;
  int* f = g->first;
  if (f != l) {
    int* d = f;
    int* s = l;
    while (s != l) { d[0] = s[0]; d[1] = s[1]; d += 2; s += 2; }
    g->end = d;
  }
}
