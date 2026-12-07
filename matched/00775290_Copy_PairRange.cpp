// STATUS: 74.4% loop registers swapped: original keeps first in ecx and dst in eax (dst loaded after the first compare); ours uses eax for first
// FUNCTION: 00775290
// Copies 8-byte pairs from [first, last) to dst.
struct Pair { int a; int b; };
void Copy_PairRange(Pair* first, Pair* last, Pair* dst) {
  Pair* p = dst;
  while (first != last) {
    *p = *first;
    ++first;
    ++p;
  }
}
