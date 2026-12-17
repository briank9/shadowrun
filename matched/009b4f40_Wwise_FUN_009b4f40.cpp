// STATUS: 51.6% Wwise: original shares the epilogue after the found path with a null-test; ours duplicates it. Wwise cl14 mismatch likely.
struct WwNode { WwNode* next; unsigned key; unsigned value; };
struct WwOwner {
  WwNode* head;
  unsigned* Grow();
  void* Get(unsigned key);
};

// FUNCTION: 009b4f40
void* WwOwner::Get(unsigned key) {
  unsigned k = key;
  WwNode* p = head;
  void* r;
  if (p) {
    do {
      if (p->key == k) { r = &p->value; goto done; }
      p = p->next;
    } while (p);
  }
  r = 0;
  unsigned* n = Grow();
  if (n) { *n = k; return n + 1; }
done:
  return r;
}
