// STATUS: 36.5% (from twin 008bb610)
// FLAGS: /O2 /Gy /EHsc
struct Rec {
  double d;
  int i;
  int pad;
};

// FUNCTION: 0058dde0
Rec* Record12_CopyForward(Rec* first, Rec* last, Rec* dest_end) {
  Rec* d = dest_end;
  if (first != last) {
    int diff = (int)last - (int)d;
    do {
      --last;
      --d;
      d->d = last->d;
      d->i = *(int*)((char*)d + diff + 8);
    } while (last != first);
  }
  return d;
}
