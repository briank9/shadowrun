// STATUS: MATCH
struct Pool {
  unsigned* Lookup(unsigned* out, unsigned v);
};
struct Holder {
  Pool* pool;
  unsigned val;
  void Refresh();
};
// FUNCTION: 005f33c0
void Holder::Refresh() {
  unsigned tmp;
  unsigned* r = pool->Lookup(&tmp, val);
  val = *r;
}
