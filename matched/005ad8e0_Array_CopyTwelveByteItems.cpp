// STATUS: 32.7% count loop with 16-byte record copy; original keeps count in ecx and uses movq xmm0 (ours 2 bytes longer)
struct R8 { int a; int b; };
struct R16 { R8 p; int b; int c; };
// FUNCTION: 005ad8e0
void Array_CopyTwelveByteItems(R16* dest, unsigned count, R16* src) {
  if (count != 0) {
    do {
      if (dest != 0) {
        dest->p = src->p;
        dest->b = src->b;
        dest->c = src->c;
      }
      count = count - 1;
      dest++;
    } while (count != 0);
  }
}
