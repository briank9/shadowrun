// STATUS: MATCH
struct Pool {
  unsigned* Lookup(unsigned* out, unsigned v);
};
struct Holder {
  Pool* pool;
  unsigned val;
  void Refresh();
};
// FUNCTION: 0082b9d0
void Holder::Refresh() {
  unsigned tmp;
  unsigned* r = pool->Lookup(&tmp, val);
  val = *r;
}
