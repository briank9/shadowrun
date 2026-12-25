// STATUS: MATCH
// DOES: [Core] Enters the lock of the listener lists and starts at the first entry of a list.
extern char g_text_01279088[];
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
  g_fp_198b27c(g_text_01279088);
  f4 = s->b;
  return this;
}
