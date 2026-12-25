// STATUS: MATCH
// DOES: [Network] Marks a match as one that cannot be joined and takes it out of the results of the search behind the pointer at offset 4.
// Fwd_Inner44: forwards (arg + 0x44) to the inner object's method at 0x656e30 (tail call).
struct Inner44 {
  void Callee(char* p);
};
struct Outer44 {
  char pad_0[0x4];
  Inner44* inner;
  void Fwd(char* p);
};

// FUNCTION: 00739290
void Outer44::Fwd(char* p) {
  inner->Callee(p + 0x44);
}
