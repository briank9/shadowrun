// STATUS: 63.5% x87 field copies match; register roles swapped (original: last in ecx, out in eax)
// FLAGS: /O2 /Gy /EHsc
struct Ent16 {
  float a;
  float b;
  float c;
  unsigned int d;
};

// FUNCTION: 005ad940
void Vec_CopyReverse16(Ent16* first, Ent16* last, Ent16* out) {
  if (first != last) {
    do {
      last = last - 1;
      out = out - 1;
      out->a = last->a;
      out->b = last->b;
      out->c = last->c;
      out->d = last->d;
    } while (last != first);
  }
}
