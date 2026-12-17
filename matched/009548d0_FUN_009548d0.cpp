// STATUS: 12.9% partial: same shape as 008a6220 (callee 9537f0)
struct Node { char pad_0[0x14]; };
int __cdecl Callee6(void* a, int b, Node* c, Node* d, Node* e, unsigned char f);
struct Ctx {
  char pad_0[8];
  int cnt;
  // FUNCTION: 009548d0
  void __thiscall Fn(Node** out, Node* p);
};
void Ctx::Fn(Node** out, Node* p) {
  unsigned char flag = 0;
  Callee6((char*)p + 0x14, cnt, p, p, p, flag);
  cnt -= 0x14;
  *out = p;
}
