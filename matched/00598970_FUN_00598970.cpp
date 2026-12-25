// STATUS: MATCH (automatch: twin of 00598b70)
// DOES: [Containers] Copies a range of 36-byte entries backwards, last to first, with a function for each entry (copies an area of the path search).
// FUN_00598970: walks 0x24-byte elements backward from end (param_2) down to begin (param_1),
// calling the element's destructor-like method (thiscall, element pointer as the argument); returns the
// element pointer reached on the second range.
// FLAGS: /O2 /Gy
struct Elem24 {
  void Fn(int other);
};

// FUNCTION: 00598970
int FUN_00598970(int param_1, int param_2, int param_3) {
  int p3 = param_3;
  while (param_1 != param_2) {
    param_2 = param_2 + -0x24;
    p3 = p3 + -0x24;
    ((Elem24*)p3)->Fn(param_2);
  }
  return p3;
}
