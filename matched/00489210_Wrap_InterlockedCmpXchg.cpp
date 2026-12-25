// STATUS: MATCH
// DOES: [Files] Creates a copy of a reference to a file request and counts one more user.
// Wrap_InterlockedCmpXchg: forwards *p to a member wrapper, returns this.
struct Wrap {
  void w_InterlockedCompareExchange(unsigned int v);
  Wrap* Wrap_InterlockedCmpXchg(unsigned int* p);
};

// FUNCTION: 00489210
Wrap* Wrap::Wrap_InterlockedCmpXchg(unsigned int* p) {
  w_InterlockedCompareExchange(*p);
  return this;
}
