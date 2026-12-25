// STATUS: MATCH
// DOES: [Containers] Removes the entry of a sorted tree at which an iterator stands and moves the iterator to the next one.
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
