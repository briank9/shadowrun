// STATUS: 35.8% (53/53B) count>0 loop with double/int/int copy; register swap and movq xmm0 remain
struct R16 {
  double p;
  int b;
  int c;
};

// FUNCTION: 005ad8e0
void Array_CopyTwelveByteItems(R16* dest, unsigned count, const R16& src) {
  while (count > 0) {
    if (dest != 0) {
      dest->p = src.p;
      dest->b = src.b;
      dest->c = src.c;
    }
    --count;
    ++dest;
  }
}
