// STATUS: MATCH
// DOES: [Core] Passes one argument on to a function of the object that the first pointer refers to, if there is one.
// Obj_FlushIfPending: thiscall with one stack arg. Loads this->pending; if set, tail-jumps to the
// notify member of the pending object (with the same stack arg).
struct Pending {
  void NotifyAllChildren(int);
};

struct Holder {
  Pending* pending;
  void Flush(int);
};

// FUNCTION: 00861a00
void Holder::Flush(int a) {
  if (pending != 0) {
    pending->NotifyAllChildren(a);
  }
}
