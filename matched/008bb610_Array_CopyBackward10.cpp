// STATUS: 83.0% double is copied through x87 (fld/fstp) and the int is read from dest + (last - dest) + 8; original keeps dest in eax before the range check and has the compare first.
// FLAGS: /O2 /Gy /EHsc
struct Rec {
  double d;
  int i;
  int pad;
};

// FUNCTION: 008bb610
void Array_CopyBackward10(Rec* first, Rec* last, Rec* dest_end) {
  int diff = (int)last - (int)dest_end;
  if (first != last) {
    do {
      --last;
      --dest_end;
      dest_end->d = last->d;
      dest_end->i = *(int*)((char*)dest_end + diff + 8);
    } while (last != first);
  }
}
