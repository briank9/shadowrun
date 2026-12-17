// STATUS: 16.7% BitRef::Set: original keeps the mask in esi (push esi) and this in eax; no variant reproduced the register choice
// FLAGS: /O2 /Gy
struct BitRef { unsigned* p; int shift; void Set(bool on); };
void BitRef::Set(bool on) { unsigned m = 1u << shift; if (on) *p |= m; else *p &= ~m; }
// FUNCTION: 005910c0
