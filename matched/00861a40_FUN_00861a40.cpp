// STATUS: MATCH (automatch: twin of 00861a00)
// DOES: [Core] Passes one argument on to a function of the object that the first pointer refers to, if there is one.
// FUN_00861a40: thiscall with one stack arg. Loads this->pending; if set, tail-jumps to the
// notify member of the pending object (with the same stack arg).
struct Pending {
  void NotifyAllChildren(int);
};

struct Holder {
  Pending* pending;
  void Flush(int);
};

// FUNCTION: 00861a40
void Holder::Flush(int a) {
  if (pending != 0) {
    pending->NotifyAllChildren(a);
  }
}
