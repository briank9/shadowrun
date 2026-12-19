// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
struct Elem16 {
  double d;
  float f;
};

// FUNCTION: 007b4710
void Array_MoveRangeBackward16(Elem16* first, Elem16* last, Elem16* dest) {
  while (first != last) {
    *--dest = *--last;
  }
}
