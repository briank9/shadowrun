// STATUS: 28.6% original loads this->f4 into ecx before the compare and keeps eax=&f4 for the call; ours compares memory directly (local copy did not help)
// w_Ordinal_5254: if this->f4 == 0x3e5, calls Ordinal_5254(&this->f4) (stdcall); then this->flag = 0.
void __stdcall Ordinal_5254(unsigned int* p);

struct OrdObj {
  char flag;
  char pad_1[3];
  unsigned int f4;
  void w_Ordinal_5254();
};

// FUNCTION: 00668f50
void OrdObj::w_Ordinal_5254() {
  int v = f4;
  if (v == 0x3e5) {
    Ordinal_5254(&f4);
  }
  flag = 0;
}
