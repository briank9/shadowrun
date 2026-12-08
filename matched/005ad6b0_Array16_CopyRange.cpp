// STATUS: 20.0% ours loads first into eax (original ecx); 53 vs 55 bytes, struct field copy, movq not reproduced
struct R8 { int a; int b; };
struct R16 { R8 p; int b; int c; };
// FUNCTION: 005ad6b0
void Array16_CopyRange(R16* first, R16* last, R16* dest) {
  if (first != last) {
    do {
      if (dest != 0) {
        dest->p = first->p;
        dest->b = first->b;
        dest->c = first->c;
      }
      first++;
      dest++;
    } while (first != last);
  }
}
