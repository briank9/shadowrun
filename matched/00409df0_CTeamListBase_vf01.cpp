// STATUS: MATCH
// DOES: [Menus] Handles two messages of a team list: the question whether it has entries, and one question about a single entry.
// NAME: CTeamListBase::HandleMessage
// FUNCTION: 00409df0
struct Msg { int pad0; int type; int a; int b; void* data; };
struct Sub { int tag; int v1; int v2; int v3; };
struct CTeamListBase {
  int Query_A(void* d, void* p);
  int Query_B(int a, int b, void* p);
  virtual int vf00();
  virtual int vf01(Msg* m);
};
int CTeamListBase::vf01(Msg* m) {
  if (m->type == 0xb) {
    void* d = m->data;
    return Query_A(d, &m->a);
  } else if (m->type == 0xe) {
    Sub* s = (Sub*)m->data;
    if (s->tag == 4) {
      int v3 = s->v3;
      return Query_B(s->v1, v3, &m->a);
    }
  }
  return 0;
}
