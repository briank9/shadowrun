// STATUS: MATCH
// DOES: [Containers] Sets or clears the bit a reference into a list of bits stands for.
struct BitRef {
  unsigned* word;
  int bit;
  BitRef& SetOrClear(bool on);
};
// FUNCTION: 004390e0
BitRef& BitRef::SetOrClear(bool on) {
  if (on) *word |= 1u << bit;
  else *word &= ~(1u << bit);
  return *this;
}
