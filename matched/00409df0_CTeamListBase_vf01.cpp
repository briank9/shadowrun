// STATUS: 47.1% original keeps msg ptr in eax and type in edx, ours swaps (ecx/eax); push esi temp differs
struct Msg { int pad0; int type; int a; int b; void* data; };
struct Sub { int tag; int v1; int v2; int v3; };
int __stdcall Query_A(void* d, void* p);
int __stdcall Query_B(int a, int b, void* p);
struct CTeamListBase {
  virtual int vf00();
  virtual int vf01(Msg* m);
};
// FUNCTION: 00409df0
int CTeamListBase::vf01(Msg* m) {
  if (m->type == 0xb) {
    return Query_A(m->data, &m->a);
  }
  if (m->type == 0xe) {
    Sub* s = (Sub*)m->data;
    if (s->tag == 4) {
      int b = s->v3; return Query_B(s->v1, b, &m->a);
    }
  }
  return 0;
}


