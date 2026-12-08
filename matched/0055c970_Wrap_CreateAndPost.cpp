// STATUS: 32.1% ours keeps dest index in a register across the call; original re-reads the stack arg after the call (ours 51 vs 53 bytes)
// Wrap_CreateAndPost: builds a param list through the owner, then pushes the result into list[p4].
struct Pusher { void PushBackPtr(int v); };
struct Owner {
  int pad_0[0x2e0 / 4];
  Pusher** m_list;                                     // +0x2e0
  int Build(int a, int b, int c, int d);
  void Wrap_CreateAndPost(int a, int b, int c, int d, int e);
};

// FUNCTION: 0055c970
void Owner::Wrap_CreateAndPost(int a, int b, int c, int d, int e) {
  int r = Build(a, b, c, d);
  m_list[d]->PushBackPtr(r);
}
