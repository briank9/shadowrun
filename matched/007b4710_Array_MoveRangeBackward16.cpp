// STATUS: 13.3% original keeps first in esi (push esi) and addresses the float via (src-dst) in edx: an index-style loop, not matched
// FLAGS: /O2 /Gy /EHsc
struct Elem16 {
  double d;
  float f;
};

// FUNCTION: 007b4710
void Array_MoveRangeBackward16(Elem16* first, Elem16* last, Elem16* dest) {
  while (last != first) {
    last = last - 1;
    dest = dest - 1;
    dest->d = last->d;
    dest->f = last->f;
  }
}
