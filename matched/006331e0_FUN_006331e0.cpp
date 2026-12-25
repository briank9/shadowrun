// STATUS: MATCH
// DOES: [Debug] Frees all channels below a channel of the network log, with everything below them.
void Holder_FreeNode(void* p);
struct Holder2 {
  Holder2* first;
  Holder2* next;
  void Destroy();
};
// FUNCTION: 006331e0
void Holder2::Destroy() {
  Holder2* n = first;
  while (n != 0) {
    Holder2* nx = n->next;
    n->Destroy();
    Holder_FreeNode(n);
    n = nx;
  }
}
