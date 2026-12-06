// STATUS: MATCH
int __stdcall Wrap_HeapGetBlockSize(int p, unsigned flags);

// FUNCTION: 00427760
int __stdcall Release_IfNotNull(int p) {
  int r = 0;
  if (p != 0) {
    r = Wrap_HeapGetBlockSize(p, 0x24180000);
  }
  return r;
}
