// STATUS: MATCH
// DOES: [Network] Waits until the network address of this machine is known (function 73 of xlive.dll) and marks that as done.
struct Obj {
  char pad_0[0xb1];
  bool fB1;
  char pad_b2[5];
  bool fB7;
  bool WaitSet();
};
int __stdcall Ordinal_73(void* buf);

// FUNCTION: 009856d0
bool Obj::WaitSet() {
  char buf[36];
  fB7 = true;
  do {
  } while (Ordinal_73(buf) == 0);
  fB1 = true;
  return true;
}


