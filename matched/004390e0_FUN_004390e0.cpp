// STATUS: 16.7% partial: our mask lives in eax, original keeps 1<<bit in esi (push esi) and this in eax; register choice unsolved
struct BitRef {
  unsigned* word;
  int bit;
  void SetOrClear(char on);
};
// FUNCTION: 004390e0
void BitRef::SetOrClear(char on) {
  unsigned m = 1u << bit;
  if (on) *word |= m;
  else *word &= ~m;
}
