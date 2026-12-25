// STATUS: MATCH (returns the dst pointer (copy_backward style))
// DOES: [Containers] Copies a range of 16-byte entries backwards, last to first, to a place that ends at the given address, and returns the start of the copy; used by Record16_CopyBackward.
// FLAGS: /O2 /Gy /EHsc
struct Ent16 {
  float a;
  float b;
  float c;
  unsigned int d;
};

// FUNCTION: 005ad940
Ent16* Vec_CopyReverse16(Ent16* first, Ent16* last, Ent16* out) {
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
    return out;
}
