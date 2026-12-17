// STATUS: MATCH
extern void (__stdcall* g_fp_198b27c)(const char* name);
struct Src { int a; int b; };
struct Node {
  Src* f0;
  int f4;
  Node* Init(Src* s);
};
// FUNCTION: 004efb50
Node* Node::Init(Src* s) {
  f4 = 0;
  *(Src* volatile*)&f0 = s;
  g_fp_198b27c("name_b");
  f4 = s->b;
  return this;
}
