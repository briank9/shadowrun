// STATUS: MATCH 100.0% (47/47B)
// DOES: [Containers] Copies a range of 16-byte entries backwards, last to first, to a place that ends at the given address, and returns the start of the copy.
// FLAGS: /O2 /Gy /EHsc
struct Rec {
  double d;
  int i;
  int pad;
};

// FUNCTION: 008bb610
Rec* Array_CopyBackward10(Rec* first, Rec* last, Rec* dest_end) {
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
